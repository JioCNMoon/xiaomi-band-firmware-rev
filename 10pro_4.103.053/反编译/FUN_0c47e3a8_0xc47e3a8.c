// FUN_0c47e3a8 @ 0xc47e3a8  (thumb)

undefined4 FUN_0c47e3a8(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar5;
  
  iVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar2 == 0x47) {
    if (param_1[0x2f] != 0) {
      return 2;
    }
    param_1[0x2f] = (int)param_2;
    (**(code **)(*param_1 + 0x150))(param_1,param_2,param_3,*(code **)(*param_1 + 0x150),param_4);
    (**(code **)(*(int *)param_1[0x2f] + 0xd4))((int *)param_1[0x2f],param_1);
    return 0;
  }
  iVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar2 == 0x46) {
    if (param_1[0x30] != 0) {
      return 2;
    }
    param_1[0x30] = (int)param_2;
    (**(code **)(*param_1 + 0x150))(param_1,param_2,param_3);
    (**(code **)(*(int *)param_1[0x30] + 0xd4))((int *)param_1[0x30],param_1);
    return 0;
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  piVar5 = param_1 + 7;
  for (piVar3 = (int *)param_1[8]; piVar5 != piVar3; piVar3 = (int *)piVar3[1]) {
    if (piVar3[2] == param_3) {
      if (piVar5 != piVar3) {
        piVar5 = (int *)piVar3[1];
        piVar3 = (int *)FUN_0c9c1e5c(0xc);
        piVar3[2] = (int)param_2;
        *(int **)(*piVar5 + 4) = piVar3;
        *piVar3 = *piVar5;
        *piVar5 = (int)piVar3;
        iVar2 = param_1[9];
        piVar3[1] = (int)piVar5;
        goto LAB_0c4365dc;
      }
      break;
    }
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  piVar3 = (int *)param_1[8];
  puVar1[2] = param_2;
  *puVar1 = piVar5;
  puVar1[1] = piVar3;
  *piVar3 = (int)puVar1;
  iVar2 = param_1[9];
  param_1[8] = (int)puVar1;
LAB_0c4365dc:
  param_1[9] = iVar2 + 1;
  param_2[6] = (int)param_1;
  pcVar4 = *(code **)(*param_1 + 0x150);
  if (pcVar4 == (code *)&UNK_0c435bb1) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    if (param_3 == 0) {
      func_0x0c5973a8(param_2[2],0);
      iVar2 = *param_2;
      pcVar4 = *(code **)(iVar2 + 0xe0);
    }
    else {
      iVar2 = func_0x0c597550(*(undefined4 *)(param_3 + 8));
      func_0x0c5973a8(param_2[2],iVar2 + 1);
      iVar2 = *param_2;
      pcVar4 = *(code **)(iVar2 + 0xe0);
    }
    if (pcVar4 != (code *)&UNK_0c434901) {
      (*pcVar4)(param_2,0x82,param_1);
      pcVar4 = *(code **)(*param_1 + 0x158);
      goto joined_r0x0c43667e;
    }
    if (*(code **)(iVar2 + 0x104) != (code *)&UNK_0c4313c5) {
      (**(code **)(iVar2 + 0x104))(param_2,0x82,param_1);
    }
  }
  else {
    (*pcVar4)(param_1,param_2,param_3,pcVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  }
  pcVar4 = *(code **)(*param_1 + 0x158);
joined_r0x0c43667e:
  if (pcVar4 != (code *)&UNK_0c433225) {
    (*pcVar4)(param_1,param_2,param_3);
    return 0;
  }
  if (param_3 != 0) {
    param_3 = param_3 + 0x80;
  }
  FUN_0c452f40(param_1 + 0x20,param_2 + 0x20,param_3);
  return 0;
}



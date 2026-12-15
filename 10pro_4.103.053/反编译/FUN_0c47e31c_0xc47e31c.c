// FUN_0c47e31c @ 0xc47e31c  (thumb)

undefined4 FUN_0c47e31c(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar3 == 0x47) {
    if (param_1[0x2f] != 0) {
      return 2;
    }
    param_1[0x2f] = (int)param_2;
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3,*(code **)(*param_1 + 0x14c),param_4);
    (**(code **)(*(int *)param_1[0x2f] + 0xd4))((int *)param_1[0x2f],param_1);
    return 0;
  }
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar3 == 0x46) {
    if (param_1[0x30] != 0) {
      return 2;
    }
    param_1[0x30] = (int)param_2;
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3);
    (**(code **)(*(int *)param_1[0x30] + 0xd4))((int *)param_1[0x30],param_1);
    return 0;
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  for (piVar5 = (int *)param_1[8]; (param_1 + 7 != piVar5 && (piVar5[2] != param_3));
      piVar5 = (int *)piVar5[1]) {
  }
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  piVar1[2] = (int)param_2;
  *(int **)(*piVar5 + 4) = piVar1;
  *piVar1 = *piVar5;
  *piVar5 = (int)piVar1;
  iVar3 = param_1[9];
  piVar1[1] = (int)piVar5;
  param_1[9] = iVar3 + 1;
  param_2[6] = (int)param_1;
  pcVar4 = *(code **)(*param_1 + 0x14c);
  if (pcVar4 == (code *)&UNK_0c435b4d) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    if (param_3 != 0) {
      uVar2 = func_0x0c597550(*(undefined4 *)(param_3 + 8));
      func_0x0c5973a8(param_2[2],uVar2);
    }
    pcVar4 = *(code **)(*param_2 + 0xe0);
    if (pcVar4 == (code *)&UNK_0c434901) {
      pcVar4 = *(code **)(*param_2 + 0x104);
      if (pcVar4 != (code *)&UNK_0c4313c5) {
        (*pcVar4)(param_2,0x82,param_1);
        pcVar4 = *(code **)(*param_1 + 0x154);
        goto joined_r0x0c436054;
      }
    }
    else {
      (*pcVar4)(param_2,0x82,param_1);
    }
  }
  else {
    (*pcVar4)(param_1,param_2,param_3,pcVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  }
  pcVar4 = *(code **)(*param_1 + 0x154);
joined_r0x0c436054:
  if (pcVar4 != (code *)&UNK_0c43320d) {
    (*pcVar4)(param_1,param_2,param_3);
    return 0;
  }
  if (param_3 != 0) {
    param_3 = param_3 + 0x80;
  }
  FUN_0c452eb4(param_1 + 0x20,param_2 + 0x20,param_3);
  return 0;
}



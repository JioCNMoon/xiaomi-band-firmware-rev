// FUN_0c401948 @ 0xc401948  (thumb)

undefined4 FUN_0c401948(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  iStack_2c = param_1[0x2b];
  if (param_3 == 0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = *(undefined4 *)(param_3 + 0xac);
  }
  iStack_28 = param_2[0x2b];
  iStack_30 = 0x2cdaaf5c;
  FUN_0c401b64(param_1[1] + 0x4c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    (**(code **)(iStack_30 + 0x10))();
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  piVar4 = param_1 + 7;
  for (piVar2 = (int *)param_1[8]; piVar4 != piVar2; piVar2 = (int *)piVar2[1]) {
    if (piVar2[2] == param_3) {
      if (piVar4 != piVar2) {
        piVar4 = (int *)piVar2[1];
        piVar2 = (int *)FUN_0c9c1e5c(0xc);
        piVar2[2] = (int)param_2;
        *(int **)(*piVar4 + 4) = piVar2;
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
        iVar3 = param_1[9];
        piVar2[1] = (int)piVar4;
        goto LAB_0c4365dc;
      }
      break;
    }
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  piVar2 = (int *)param_1[8];
  puVar1[2] = param_2;
  *puVar1 = piVar4;
  puVar1[1] = piVar2;
  *piVar2 = (int)puVar1;
  iVar3 = param_1[9];
  param_1[8] = (int)puVar1;
LAB_0c4365dc:
  param_1[9] = iVar3 + 1;
  param_2[6] = (int)param_1;
  if (*(code **)(*param_1 + 0x150) == (code *)&UNK_0c435bb1) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    if (param_3 == 0) {
      func_0x0c5973a8(param_2[2],0);
      iVar3 = *param_2;
      pcVar5 = *(code **)(iVar3 + 0xe0);
    }
    else {
      iVar3 = func_0x0c597550(*(undefined4 *)(param_3 + 8));
      func_0x0c5973a8(param_2[2],iVar3 + 1);
      iVar3 = *param_2;
      pcVar5 = *(code **)(iVar3 + 0xe0);
    }
    if (pcVar5 != (code *)&UNK_0c434901) {
      (*pcVar5)(param_2,0x82,param_1);
      pcVar5 = *(code **)(*param_1 + 0x158);
      goto joined_r0x0c43667e;
    }
    if (*(code **)(iVar3 + 0x104) != (code *)&UNK_0c4313c5) {
      (**(code **)(iVar3 + 0x104))(param_2,0x82,param_1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x150))(param_1,param_2,param_3);
  }
  pcVar5 = *(code **)(*param_1 + 0x158);
joined_r0x0c43667e:
  if (pcVar5 == (code *)&UNK_0c433225) {
    if (param_3 != 0) {
      param_3 = param_3 + 0x80;
    }
    FUN_0c452f40(param_1 + 0x20,param_2 + 0x20,param_3);
    return 0;
  }
  (*pcVar5)(param_1,param_2,param_3);
  return 0;
}



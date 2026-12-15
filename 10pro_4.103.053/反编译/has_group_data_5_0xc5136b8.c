// has_group_data_5 @ 0xc5136b8  (thumb)

undefined4 has_group_data_5(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if ((char)param_2[0x13] == '\0') {
    return 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return 1;
  }
  iVar5 = param_2[0xf];
  cVar1 = *(char *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(param_1 + 0x40);
  if (iVar5 != 0) {
    iVar5 = iVar5 + 8;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c4c7c59) {
    iVar7 = param_2[1];
  }
  else {
    iVar7 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0c9c1e5c(0x14);
    if (piVar2 == (int *)0x0) goto LAB_0c5137da;
    FUN_0c5005dc(piVar2 + 1,uVar4,iVar7);
    piVar2[4] = iVar5;
    *piVar2 = 0x2cdb9828;
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x20) == 0) {
        pcVar3 = (code *)&UNK_0c4f6ead;
        goto LAB_0c5137be;
      }
    }
    else {
      FUN_0c5005fc(piVar2 + 1,iVar5,0x112);
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0c5137ba;
    }
LAB_0c51371e:
    uVar6 = FUN_0c4d4674(param_2);
    FUN_0c5132e8(&iStack_3c,param_1,uVar6,*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    for (iVar5 = iStack_3c; iStack_38 != iVar5; iVar5 = iVar5 + 8) {
      FUN_0c4f8888(uVar4,param_2,*(undefined4 *)(iVar5 + 4));
    }
    if (iStack_3c != 0) {
      FUN_0c9c1eac(iStack_3c,iStack_34 - iStack_3c);
    }
    if (piVar2 == (int *)0x0) {
      return 1;
    }
  }
  else {
    piVar2 = (int *)FUN_0c9c1e5c(0xc);
    if (piVar2 == (int *)0x0) {
LAB_0c5137da:
      if (*(int *)(param_1 + 0x20) == 0) {
        return 1;
      }
      piVar2 = (int *)0x0;
      goto LAB_0c51371e;
    }
    FUN_0c500008(piVar2,uVar4,uVar6);
    if (*(int *)(param_1 + 0x20) != 0) goto LAB_0c51371e;
  }
LAB_0c5137ba:
  pcVar3 = *(code **)(*piVar2 + 4);
LAB_0c5137be:
  (*pcVar3)(piVar2);
  return 1;
}



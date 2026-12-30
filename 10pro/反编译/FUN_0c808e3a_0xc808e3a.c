// FUN_0c808e3a @ 0xc808e3a  (thumb)

undefined4 FUN_0c808e3a(int param_1,int *param_2)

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
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 1;
  }
  iVar5 = param_2[0xd];
  cVar1 = *(char *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(param_1 + 0x40);
  if (iVar5 != 0) {
    iVar5 = iVar5 + 8;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c8a1341) {
    iVar7 = param_2[1];
  }
  else {
    iVar7 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0c689664(0x14);
    if (piVar2 == (int *)0x0) goto LAB_0c808f52;
    FUN_0c8050ac(piVar2 + 1,uVar4,iVar7);
    piVar2[4] = iVar5;
    *piVar2 = 0x2cda76c0;
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x20) == 0) {
        pcVar3 = (code *)&UNK_0c8bf6e1;
        goto LAB_0c808f36;
      }
    }
    else {
      FUN_0c8050cc(piVar2 + 1,iVar5,0x106);
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0c808f32;
    }
LAB_0c808e96:
    uVar6 = FUN_0c7f833c(param_2);
    FUN_0c808a20(&iStack_3c,param_1,uVar6,*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    for (iVar5 = iStack_3c; iStack_38 != iVar5; iVar5 = iVar5 + 8) {
      FUN_0c800c24(uVar4,param_2,*(undefined4 *)(iVar5 + 4));
    }
    if (iStack_3c != 0) {
      FUN_0c688864(iStack_3c,iStack_34 - iStack_3c);
    }
    if (piVar2 == (int *)0x0) {
      return 1;
    }
  }
  else {
    piVar2 = (int *)FUN_0c689664(0xc);
    if (piVar2 == (int *)0x0) {
LAB_0c808f52:
      if (*(int *)(param_1 + 0x20) == 0) {
        return 1;
      }
      piVar2 = (int *)0x0;
      goto LAB_0c808e96;
    }
    FUN_0c804ad8(piVar2,uVar4,uVar6);
    if (*(int *)(param_1 + 0x20) != 0) goto LAB_0c808e96;
  }
LAB_0c808f32:
  pcVar3 = *(code **)(*piVar2 + 4);
LAB_0c808f36:
  (*pcVar3)(piVar2);
  return 1;
}



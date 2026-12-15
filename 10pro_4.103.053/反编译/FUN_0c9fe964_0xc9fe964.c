// FUN_0c9fe964 @ 0xc9fe964  (thumb)

undefined4 FUN_0c9fe964(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int unaff_r9;
  int aiStack_2c [2];
  undefined4 uVar6;
  
  if (param_1 == 0) {
LAB_0c9fea4a:
    FUN_0ca3dfe4(0x2ccf7fbc,0xfa,param_1);
LAB_0c9fea54:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0);
LAB_0c9fea60:
    FUN_0ca3dfe4(0x2ccf7fbc,0x63f,0);
  }
  else {
    if (*(uint *)(param_1 + 0x18) <= param_3 + 1U) {
      param_1 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
      goto LAB_0c9fea4a;
    }
    iVar4 = *(int *)(param_1 + 0x14) + (param_3 + 1U) * 0x50;
    if (iVar4 == 0) {
      return 0xffffffea;
    }
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    unaff_r9 = FUN_0ca42170(iVar4,param_2,0x48);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4) + *(int *)(iVar4 + 0xc)) goto LAB_0c9fe9b2;
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9fea54;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      while (param_3 == piVar3[1]) {
        aiStack_2c[0] = 0;
        FUN_0ca46210(piVar3 + 4,aiStack_2c);
        if (aiStack_2c[0] < 1) break;
        FUN_0ca6818c(piVar3 + 4,0);
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c9fea20;
      }
    }
LAB_0c9fea20:
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
    goto LAB_0c9fea60;
    if (sVar1 != 1) {
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      goto LAB_0c9fe9b2;
    }
  }
  FUN_0ca670d4();
LAB_0c9fe9b2:
  if (unaff_r9 < 1) {
    uVar6 = 0xffffffe4;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}



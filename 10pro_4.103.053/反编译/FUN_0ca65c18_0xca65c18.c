// FUN_0ca65c18 @ 0xca65c18  (thumb)

undefined4 FUN_0ca65c18(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  iVar2 = iRam200b8060;
  piVar6 = *(int **)(param_1 + 8);
  if (piVar6 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfef78,0xfe,0);
  }
  else {
    iVar4 = *piVar6;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(int *)(param_1 + 8) = iVar4;
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    *piVar6 = 0;
    piVar6[1] = 0;
    if (piVar6[0x19] != 0) {
      FUN_0ca6c034(piVar6 + 0x16);
    }
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
    piVar6[0x1f] = 0;
    iVar4 = FUN_0ca665ac(piVar6);
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = iRam200b8060;
  if (iVar2 == 0) {
    uVar3 = FUN_0ca67af4(iRam200b8060);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      software_interrupt(0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getCurrentExceptionNumber();
      }
      return 1;
    }
  }
  else {
    FUN_0ca67a9c(iVar2);
    uVar3 = FUN_0ca67af4(iVar4);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar3 = 2;
      software_interrupt(0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return uVar3;
}



// FUN_0ca65c10 @ 0xca65c10  (thumb)

int FUN_0ca65c10(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = iRam200b8060;
  if (*(short *)(param_1 + 0x10) < 1) {
    return param_1;
  }
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfef78,0xfe,0);
  }
  else {
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(int *)(param_1 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    *piVar5 = 0;
    piVar5[1] = 0;
    if (piVar5[0x19] != 0) {
      FUN_0ca6c034(piVar5 + 0x16);
    }
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
    piVar5[0x1f] = 0;
    iVar3 = FUN_0ca665ac(piVar5);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = iRam200b8060;
  if (iVar2 == 0) {
    iVar2 = FUN_0ca67af4(iRam200b8060);
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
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
    iVar2 = FUN_0ca67af4(iVar3);
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
      iVar2 = 2;
      software_interrupt(0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return iVar2;
}



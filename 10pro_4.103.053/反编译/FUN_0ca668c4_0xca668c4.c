// FUN_0ca668c4 @ 0xca668c4  (thumb)

void FUN_0ca668c4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_r12;
  
  if (param_1 == 0) {
    return;
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    if (iRam200b8060 == param_1) {
      return;
    }
  }
  else if (iRam200b9284 == param_1) {
    return;
  }
  piVar5 = (int *)(param_1 + 0xf0);
  if (*piVar5 < 1) {
    FUN_0ca3dfe4(0x2ccff10c,0x6b,0);
LAB_0ca669a8:
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca669b4:
    FUN_0ca3dfe4(0x2ccff10c,0x78);
  }
  else {
    iVar2 = *piVar5;
    *piVar5 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_0ca668f4;
    piVar5 = (int *)(param_1 + 0xf4);
    iVar2 = *piVar5;
    if (*(int *)(param_1 + 0xf8) << 0x1d < 0) goto LAB_0ca669a8;
    if (iVar2 < 0) {
LAB_0ca66996:
      FUN_0ca67ffc(piVar5);
    }
    else if (iVar2 != 0x7fffffff) {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      if (iVar3 == iVar2) {
        *piVar5 = iVar2 + 1;
        in_r12 = 0;
      }
      if (iVar3 != iVar2 || in_r12 != 0) goto LAB_0ca66996;
    }
LAB_0ca668f4:
    iVar2 = iRam200b8060;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 != 0) {
      return;
    }
    piVar5 = (int *)(iRam200b8060 + 0xf0);
    if (*piVar5 < 1) goto LAB_0ca669b4;
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return;
    }
    if (-1 < *(int *)(iVar2 + 0x4c) << 0x10) {
      return;
    }
    piVar5 = (int *)(iVar2 + 0xf4);
    iVar3 = *piVar5;
    if (*(int *)(iVar2 + 0xf8) << 0x1d < 0) goto LAB_0ca669a8;
    if (-1 < iVar3) {
      if (iVar3 == 0x7fffffff) goto LAB_0ca6695e;
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      if (iVar2 == iVar3) {
        *piVar5 = iVar3 + 1;
        in_r12 = 0;
      }
      if (iVar2 == iVar3 && in_r12 == 0) goto LAB_0ca6695e;
    }
  }
  FUN_0ca67ffc();
LAB_0ca6695e:
  do {
    FUN_0ca545cc(1000);
  } while( true );
}



// FUN_0ca668d4 @ 0xca668d4  (thumb)

void FUN_0ca668d4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_r12;
  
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
      iVar4 = *piVar5;
      if (iVar4 == iVar2) {
        *piVar5 = iVar2 + 1;
        in_r12 = 0;
      }
      if (iVar4 != iVar2 || in_r12 != 0) goto LAB_0ca66996;
    }
LAB_0ca668f4:
    iVar2 = iRam200b8060;
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 != 0) {
      return;
    }
    piVar5 = (int *)(iRam200b8060 + 0xf0);
    if (*piVar5 < 1) goto LAB_0ca669b4;
    iVar4 = *piVar5;
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return;
    }
    if (-1 < *(int *)(iVar2 + 0x4c) << 0x10) {
      return;
    }
    piVar5 = (int *)(iVar2 + 0xf4);
    iVar4 = *piVar5;
    if (*(int *)(iVar2 + 0xf8) << 0x1d < 0) goto LAB_0ca669a8;
    if (-1 < iVar4) {
      if (iVar4 == 0x7fffffff) goto LAB_0ca6695e;
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      if (iVar2 == iVar4) {
        *piVar5 = iVar4 + 1;
        in_r12 = 0;
      }
      if (iVar2 == iVar4 && in_r12 == 0) goto LAB_0ca6695e;
    }
  }
  FUN_0ca67ffc();
LAB_0ca6695e:
  do {
    FUN_0ca545cc(1000);
  } while( true );
}



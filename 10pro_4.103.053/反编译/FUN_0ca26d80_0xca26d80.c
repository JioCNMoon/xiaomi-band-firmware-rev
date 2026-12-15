// FUN_0ca26d80 @ 0xca26d80  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca26d80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  undefined4 unaff_r4;
  int iVar8;
  uint uVar9;
  int in_r12;
  undefined4 uVar7;
  
  iVar8 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(iVar8 + 0x10) = 1;
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar3 = *(int *)(iVar8 + 0x30);
  piVar5 = (int *)(iVar3 + 0x1c);
  if (*piVar5 < 1) {
    iVar4 = *piVar5;
    if (*(int *)(iVar3 + 0x20) << 0x1d < 0) {
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,piVar5,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar4 < 0) {
LAB_0ca26dd4:
      FUN_0ca67ffc(piVar5);
      iVar3 = *(int *)(iVar8 + 0x30);
    }
    else if (iVar4 != 0x7fffffff) {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      if (iVar3 == iVar4) {
        *piVar5 = iVar4 + 1;
        in_r12 = 0;
      }
      if (iVar3 != iVar4 || in_r12 != 0) goto LAB_0ca26dd4;
      iVar3 = *(int *)(iVar8 + 0x30);
    }
  }
  bVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  iVar8 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 == 0) {
LAB_0ca26a1e:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar8,unaff_r4);
  }
  else {
    iVar8 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar8) goto LAB_0ca26a1e;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0ca28594(iVar3 + 0x54,2,1);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar6);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar8 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0ca26a36;
    }
  }
  iVar8 = FUN_0ca3dfe4(0x2ccf9df8,0x10d,0);
LAB_0ca26a36:
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar8 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar3 = FUN_0ca673d0(), iVar3 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar8);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar9 & 0xff);
  }
  return;
}



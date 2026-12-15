// FUN_0c9e306e @ 0xc9e306e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e328a) */
/* WARNING: Removing unreachable block (ram,0x0c9e329c) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a2) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a6) */
/* WARNING: Removing unreachable block (ram,0x0c9e32aa) */
/* WARNING: Removing unreachable block (ram,0x0c9e32ac) */
/* WARNING: Removing unreachable block (ram,0x0c9e32b0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32b4) */
/* WARNING: Removing unreachable block (ram,0x0c9e32c0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32c2) */
/* WARNING: Removing unreachable block (ram,0x0c9e32cc) */
/* WARNING: Removing unreachable block (ram,0x0c9e32ce) */
/* WARNING: Removing unreachable block (ram,0x0c9e32d0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32dc) */
/* WARNING: Removing unreachable block (ram,0x0c9e32e0) */

undefined4 FUN_0c9e306e(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  byte bVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  uVar10 = 0xc9e307d;
  FUN_0ca3dfe4(0x2ccf5c98,0xb4);
  uVar2 = (uint)*(byte *)(param_4 + param_1);
  puVar9 = &stack0xffffffe8;
  if (uVar2 == 0) {
    uVar10 = 0xc9e30b1;
    FUN_0ca3dfe4(0x2ccf5c98,0xd2);
    if (*(char *)(param_4 + uVar2) == '\0') {
      FUN_0ca3dfe4(0x2ccf5c98,0x82);
      uRam2012bbd8 = 0x2ce24a38;
      uRam2012bbe4 = 0x4000;
      uRam2012bbec = 0xe;
      uRam2012bbe8 = 1000000000;
      FUN_0c9e2ed8(0x2012bbf0,0x2012bbd8);
      iVar3 = FUN_0c9fda28(0x2ccf5cc8,0x2012bbd8);
      if (iVar3 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5cd8,0x2ce24a24);
      }
      FUN_0c9fdb88(0x2012bbd8);
      uVar10 = FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
      return uVar10;
    }
  }
  else {
    uVar11 = FUN_0c9e2f88();
    uVar2 = param_1 - (uint)uVar11;
    param_4 = (param_4 - (int)((ulonglong)uVar11 >> 0x20)) - (uint)(param_1 < (uint)uVar11);
    if (param_4 < 0) {
      uVar2 = 0;
      param_4 = 0;
    }
    puVar9 = &stack0xfffffff8;
  }
  *(undefined1 **)(puVar9 + -4) = puVar9;
  *(undefined4 *)(puVar9 + -8) = unaff_r5;
  *(undefined4 *)(puVar9 + -0xc) = unaff_r4;
  if (cRam2012bb98 == '\0') {
    return 0xfffffff5;
  }
  uVar4 = *(undefined4 *)(puVar9 + -0xc);
  uVar5 = *(undefined4 *)(puVar9 + -8);
  uVar6 = *(undefined4 *)(puVar9 + -4);
  *(undefined4 *)(puVar9 + -4) = uVar10;
  *(undefined4 *)(puVar9 + -8) = unaff_r9;
  *(undefined4 *)(puVar9 + -0xc) = unaff_r8;
  *(undefined4 *)(puVar9 + -0x10) = uVar6;
  *(undefined4 *)(puVar9 + -0x14) = unaff_r6;
  *(undefined4 *)(puVar9 + -0x18) = uVar5;
  *(undefined4 *)(puVar9 + -0x1c) = uVar4;
  *(int *)(puVar9 + -0x20) = param_4;
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar7 = (byte)uVar10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (cRam2012bb89 != '\0') {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 == '\0') {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
    }
    else {
      iVar3 = FUN_0c9ca848(uRam2012bb8c);
      if ((iVar3 != 0) && (iVar3 = FUN_0c9ca85c(), iVar3 == iRam2012bba0)) {
        iRam2012bba0 = 0;
      }
      FUN_0c9ca960(uRam2012bb8c);
      cRam2012bb89 = '\0';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
    }
  }
  FUN_0c9caa20(uRam2012bb8c,uVar2);
  iRam2012bba0 = FUN_0c9ca85c();
  cRam2012bb89 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return 0;
}



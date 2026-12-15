// FUN_0c9e3068 @ 0xc9e3068  (thumb)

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

undefined4 * FUN_0c9e3068(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int iVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  
  if (param_1 != 0) {
    if (cRam2012bbb0 == '\0') {
      return (undefined4 *)0x0;
    }
    if (cRam2012bbb0 != '\0') {
      bVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar8 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      puVar3 = (undefined4 *)FUN_0c9ca85c();
      if (puVar3 < puRam2012bc10) {
        iRam2012bba8 = iRam2012bba8 + 1;
      }
      puRam2012bc10 = puVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar8);
      }
      return puVar3;
    }
    iVar5 = 0;
    FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
    bVar8 = *(byte *)(iVar5 + unaff_r5);
    *(undefined4 *)(uint)bVar8 = 0x3c273e40;
    *extraout_r1 = 0x1d3afc0;
    return (undefined4 *)(uint)bVar8;
  }
  uVar6 = 0xc9e307d;
  FUN_0ca3dfe4(0x2ccf5c98,0xb4);
  uVar2 = (uint)*(byte *)(param_4 + param_1);
  puVar10 = &stack0xffffffe8;
  if (uVar2 == 0) {
    uVar6 = 0xc9e30b1;
    FUN_0ca3dfe4(0x2ccf5c98,0xd2);
    if (*(char *)(param_4 + uVar2) == '\0') {
      FUN_0ca3dfe4(0x2ccf5c98,0x82);
      uRam2012bbd8 = 0x2ce24a38;
      uRam2012bbe4 = 0x4000;
      uRam2012bbec = 0xe;
      uRam2012bbe8 = 1000000000;
      FUN_0c9e2ed8(0x2012bbf0,0x2012bbd8);
      iVar5 = FUN_0c9fda28(0x2ccf5cc8,0x2012bbd8);
      if (iVar5 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5cd8,0x2ce24a24);
      }
      FUN_0c9fdb88(0x2012bbd8);
      puVar3 = (undefined4 *)FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
      return puVar3;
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
    puVar10 = &stack0xfffffff8;
  }
  *(undefined1 **)(puVar10 + -4) = puVar10;
  *(int *)(puVar10 + -8) = unaff_r5;
  *(undefined4 *)(puVar10 + -0xc) = unaff_r4;
  if (cRam2012bb98 != '\0') {
    uVar4 = *(undefined4 *)(puVar10 + -0xc);
    iVar5 = *(int *)(puVar10 + -8);
    uVar7 = *(undefined4 *)(puVar10 + -4);
    *(undefined4 *)(puVar10 + -4) = uVar6;
    *(undefined4 *)(puVar10 + -8) = unaff_r9;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r8;
    *(undefined4 *)(puVar10 + -0x10) = uVar7;
    *(undefined4 *)(puVar10 + -0x14) = unaff_r6;
    *(int *)(puVar10 + -0x18) = iVar5;
    *(undefined4 *)(puVar10 + -0x1c) = uVar4;
    *(int *)(puVar10 + -0x20) = param_4;
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar8 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 != '\0') {
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (cRam2012bb89 == '\0') {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
      }
      else {
        iVar5 = FUN_0c9ca848(uRam2012bb8c);
        if ((iVar5 != 0) && (iVar5 = FUN_0c9ca85c(), iVar5 == iRam2012bba0)) {
          iRam2012bba0 = 0;
        }
        FUN_0c9ca960(uRam2012bb8c);
        cRam2012bb89 = '\0';
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
      }
    }
    FUN_0c9caa20(uRam2012bb8c,uVar2);
    iRam2012bba0 = FUN_0c9ca85c();
    cRam2012bb89 = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar8);
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0xfffffff5;
}



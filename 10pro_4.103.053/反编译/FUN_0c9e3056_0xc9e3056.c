// FUN_0c9e3056 @ 0xc9e3056  (thumb)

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

undefined4 * FUN_0c9e3056(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  undefined1 *puVar6;
  undefined1 *unaff_r4;
  undefined1 *puVar7;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *puVar8;
  byte bVar9;
  undefined1 *unaff_r8;
  undefined1 *unaff_r9;
  undefined1 **ppuVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar11 = 0xc9e3065;
  FUN_0ca3dfe4(0x2ccf5c98,0x9e);
  uVar2 = (uint)(byte)param_4[param_1];
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar11;
  if (uVar2 != 0) {
    if (cRam2012bbb0 == '\0') {
      return (undefined4 *)0x0;
    }
    if (cRam2012bbb0 != '\0') {
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar11 = getBasePriority();
        bVar9 = (byte)uVar11;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      puVar5 = (undefined4 *)FUN_0c9ca85c();
      if (puVar5 < puRam2012bc10) {
        iRam2012bba8 = iRam2012bba8 + 1;
      }
      puRam2012bc10 = puVar5;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
      return puVar5;
    }
    iVar4 = 0;
    FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
    bVar9 = unaff_r5[iVar4];
    *(undefined4 *)(uint)bVar9 = 0x3c273e40;
    *extraout_r1 = 0x1d3afc0;
    return (undefined4 *)(uint)bVar9;
  }
  puVar12 = (undefined1 *)0xc9e307d;
  FUN_0ca3dfe4(0x2ccf5c98,0xb4);
  uVar3 = (uint)(byte)param_4[uVar2];
  ppuVar10 = (undefined1 **)&stack0xffffffe0;
  if (uVar3 == 0) {
    puVar12 = (undefined1 *)0xc9e30b1;
    FUN_0ca3dfe4(0x2ccf5c98,0xd2);
    if (param_4[uVar3] == '\0') {
      FUN_0ca3dfe4(0x2ccf5c98,0x82);
      uRam2012bbd8 = 0x2ce24a38;
      uRam2012bbe4 = 0x4000;
      uRam2012bbec = 0xe;
      uRam2012bbe8 = 1000000000;
      FUN_0c9e2ed8(0x2012bbf0,0x2012bbd8);
      iVar4 = FUN_0c9fda28(0x2ccf5cc8,0x2012bbd8);
      if (iVar4 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5cd8,0x2ce24a24);
      }
      FUN_0c9fdb88(0x2012bbd8);
      puVar5 = (undefined4 *)FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
      return puVar5;
    }
  }
  else {
    uVar13 = FUN_0c9e2f88();
    uVar3 = uVar2 - (uint)uVar13;
    param_4 = param_4 + (-(uint)(uVar2 < (uint)uVar13) - (int)((ulonglong)uVar13 >> 0x20));
    if ((int)param_4 < 0) {
      uVar3 = 0;
      param_4 = (undefined1 *)0x0;
    }
    ppuVar10 = &puStack_10;
  }
  ppuVar10[-1] = (undefined1 *)ppuVar10;
  ppuVar10[-2] = unaff_r5;
  ppuVar10[-3] = unaff_r4;
  if (cRam2012bb98 != '\0') {
    puVar6 = ppuVar10[-3];
    puVar7 = ppuVar10[-2];
    puVar8 = ppuVar10[-1];
    ppuVar10[-1] = puVar12;
    ppuVar10[-2] = unaff_r9;
    ppuVar10[-3] = unaff_r8;
    ppuVar10[-4] = puVar8;
    ppuVar10[-5] = unaff_r6;
    ppuVar10[-6] = puVar7;
    ppuVar10[-7] = puVar6;
    ppuVar10[-8] = param_4;
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getBasePriority();
      bVar9 = (byte)uVar11;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 != '\0') {
      uVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar2 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (cRam2012bb89 == '\0') {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
      }
      else {
        iVar4 = FUN_0c9ca848(uRam2012bb8c);
        if ((iVar4 != 0) && (iVar4 = FUN_0c9ca85c(), iVar4 == iRam2012bba0)) {
          iRam2012bba0 = 0;
        }
        FUN_0c9ca960(uRam2012bb8c);
        cRam2012bb89 = '\0';
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2 & 0xff);
        }
      }
    }
    FUN_0c9caa20(uRam2012bb8c,uVar3);
    iRam2012bba0 = FUN_0c9ca85c();
    cRam2012bb89 = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0xfffffff5;
}



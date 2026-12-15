// FUN_0c9e3050 @ 0xc9e3050  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e328a) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 * FUN_0c9e3050(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  undefined4 uVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar10;
  undefined8 uVar11;
  
  if (param_1 != 0) {
    if ((cRam2012bb98 == '\0') || (cRam2012bbb0 == '\0')) {
      return (undefined4 *)0xfffffff5;
    }
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 != '\0') {
      iVar3 = FUN_0c9ca848(uRam2012bb8c);
      if ((iVar3 != 0) && (iVar3 = FUN_0c9ca85c(), iVar3 == iRam2012bba0)) {
        iRam2012bba0 = 0;
      }
      FUN_0c9ca960(uRam2012bb8c);
      cRam2012bb89 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      return (undefined4 *)0x0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar7 & 0xff);
    }
    return (undefined4 *)0x0;
  }
  FUN_0ca3dfe4(0x2ccf5c98,0x9e);
  uVar7 = (uint)*(byte *)(param_4 + param_1);
  if (uVar7 != 0) {
    if (cRam2012bbb0 == '\0') {
      return (undefined4 *)0x0;
    }
    if (cRam2012bbb0 != '\0') {
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar9 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      puVar4 = (undefined4 *)FUN_0c9ca85c();
      if (puVar4 < puRam2012bc10) {
        iRam2012bba8 = iRam2012bba8 + 1;
      }
      puRam2012bc10 = puVar4;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
      return puVar4;
    }
    iVar3 = 0;
    FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
    bVar9 = *(byte *)(iVar3 + unaff_r5);
    *(undefined4 *)(uint)bVar9 = 0x3c273e40;
    *extraout_r1 = 0x1d3afc0;
    return (undefined4 *)(uint)bVar9;
  }
  uVar6 = 0xc9e307d;
  FUN_0ca3dfe4(0x2ccf5c98,0xb4);
  uVar2 = (uint)*(byte *)(param_4 + uVar7);
  puVar10 = &stack0xffffffe0;
  if (uVar2 == 0) {
    uVar6 = 0xc9e30b1;
    FUN_0ca3dfe4(0x2ccf5c98,0xd2);
    if (*(char *)(param_4 + uVar2) == '\0') {
      FUN_0ca3dfe4(0x2ccf5c98,0x82);
      uRam2012bbd8 = 0x2ce24a38;
      uRam2012bbe4 = 0x4000;
      uRam2012bbec = 0xe;
      uRam2012bbe8 = 1000000000;
      FUN_0c9e2ed8(0x2012bbf0,&uRam2012bbd8);
      iVar3 = FUN_0c9fda28(0x2ccf5cc8,&uRam2012bbd8);
      if (iVar3 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5cd8,0x2ce24a24);
      }
      FUN_0c9fdb88(&uRam2012bbd8);
      puVar4 = (undefined4 *)FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
      return puVar4;
    }
  }
  else {
    uVar11 = FUN_0c9e2f88();
    uVar2 = uVar7 - (uint)uVar11;
    param_4 = (param_4 - (int)((ulonglong)uVar11 >> 0x20)) - (uint)(uVar7 < (uint)uVar11);
    if (param_4 < 0) {
      uVar2 = 0;
      param_4 = 0;
    }
    puVar10 = &stack0xfffffff0;
  }
  *(undefined1 **)(puVar10 + -4) = puVar10;
  *(int *)(puVar10 + -8) = unaff_r5;
  *(undefined4 *)(puVar10 + -0xc) = unaff_r4;
  if (cRam2012bb98 != '\0') {
    uVar5 = *(undefined4 *)(puVar10 + -0xc);
    iVar3 = *(int *)(puVar10 + -8);
    uVar8 = *(undefined4 *)(puVar10 + -4);
    *(undefined4 *)(puVar10 + -4) = uVar6;
    *(undefined4 *)(puVar10 + -8) = unaff_r9;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r8;
    *(undefined4 *)(puVar10 + -0x10) = uVar8;
    *(undefined4 *)(puVar10 + -0x14) = unaff_r6;
    *(int *)(puVar10 + -0x18) = iVar3;
    *(undefined4 *)(puVar10 + -0x1c) = uVar5;
    *(int *)(puVar10 + -0x20) = param_4;
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar9 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 != '\0') {
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (cRam2012bb89 == '\0') {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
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
          setBasePriority(uVar7 & 0xff);
        }
      }
    }
    FUN_0c9caa20(uRam2012bb8c,uVar2);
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



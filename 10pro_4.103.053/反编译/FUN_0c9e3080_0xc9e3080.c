// FUN_0c9e3080 @ 0xc9e3080  (thumb)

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

undefined4 FUN_0c9e3080(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar5;
  undefined1 *unaff_r7;
  byte bVar6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar7;
  undefined4 in_lr;
  undefined8 uVar8;
  
  if (param_1 == 0) {
    in_lr = 0xc9e30b1;
    FUN_0ca3dfe4(0x2ccf5c98,0xd2);
    unaff_r7 = &stack0xfffffff0;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    if (*(char *)(param_4 + param_1) == '\0') {
      FUN_0ca3dfe4(0x2ccf5c98,0x82);
      uRam2012bbd8 = 0x2ce24a38;
      uRam2012bbe4 = 0x4000;
      uRam2012bbec = 0xe;
      uRam2012bbe8 = 1000000000;
      FUN_0c9e2ed8(0x2012bbf0,0x2012bbd8);
      iVar2 = FUN_0c9fda28(0x2ccf5cc8,0x2012bbd8);
      if (iVar2 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5cd8,0x2ce24a24);
      }
      FUN_0c9fdb88(0x2012bbd8);
      uVar3 = FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
      return uVar3;
    }
  }
  else {
    uVar8 = FUN_0c9e2f88();
    param_1 = param_3 - (uint)uVar8;
    param_4 = (param_4 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(param_3 < (uint)uVar8);
    if (param_4 < 0) {
      param_1 = 0;
      param_4 = 0;
    }
  }
  *(undefined1 **)((int)register0x00000054 + -4) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
  if (cRam2012bb98 == '\0') {
    return 0xfffffff5;
  }
  uVar3 = *(undefined4 *)((int)register0x00000054 + -0xc);
  uVar4 = *(undefined4 *)((int)register0x00000054 + -8);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar3;
  *(int *)((int)register0x00000054 + -0x20) = param_4;
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar6 = (byte)uVar3;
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
      iVar2 = FUN_0c9ca848(uRam2012bb8c);
      if ((iVar2 != 0) && (iVar2 = FUN_0c9ca85c(), iVar2 == iRam2012bba0)) {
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
  FUN_0c9caa20(uRam2012bb8c,param_1);
  iRam2012bba0 = FUN_0c9ca85c();
  cRam2012bb89 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return 0;
}



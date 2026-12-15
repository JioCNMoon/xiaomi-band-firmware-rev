// FUN_0c9e30b4 @ 0xc9e30b4  (thumb)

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

undefined4 FUN_0c9e30b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  undefined4 uVar4;
  
  if (param_1 == 0) {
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
    uVar4 = FUN_0ca6bff0(0x2012bbc0,0,0x4e200000,0,0xc9e3021,0);
    return uVar4;
  }
  if (cRam2012bb98 == '\0') {
    return 0xfffffff5;
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (cRam2012bb89 != '\0') {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam2012bb89 == '\0') {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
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
        setBasePriority(uVar5 & 0xff);
      }
    }
  }
  FUN_0c9caa20(uRam2012bb8c,param_3);
  iRam2012bba0 = FUN_0c9ca85c();
  cRam2012bb89 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}



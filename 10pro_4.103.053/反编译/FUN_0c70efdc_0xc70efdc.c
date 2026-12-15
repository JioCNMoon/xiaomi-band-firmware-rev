// FUN_0c70efdc @ 0xc70efdc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca61a80) */
/* WARNING: Removing unreachable block (ram,0x0ca61b48) */
/* WARNING: Removing unreachable block (ram,0x0ca61a84) */
/* WARNING: Removing unreachable block (ram,0x0ca61a88) */
/* WARNING: Removing unreachable block (ram,0x0ca61a8c) */
/* WARNING: Removing unreachable block (ram,0x0ca61a92) */
/* WARNING: Removing unreachable block (ram,0x0ca61b40) */
/* WARNING: Removing unreachable block (ram,0x0ca61b06) */
/* WARNING: Removing unreachable block (ram,0x0ca61b08) */
/* WARNING: Removing unreachable block (ram,0x0ca61b0c) */
/* WARNING: Removing unreachable block (ram,0x0ca61b0e) */
/* WARNING: Removing unreachable block (ram,0x0ca61b12) */
/* WARNING: Removing unreachable block (ram,0x0ca61b62) */
/* WARNING: Removing unreachable block (ram,0x0ca61b16) */
/* WARNING: Removing unreachable block (ram,0x0ca61b1a) */
/* WARNING: Removing unreachable block (ram,0x0ca61b2e) */
/* WARNING: Removing unreachable block (ram,0x0ca61b32) */
/* WARNING: Removing unreachable block (ram,0x0ca61b36) */
/* WARNING: Removing unreachable block (ram,0x0ca61a70) */
/* WARNING: Removing unreachable block (ram,0x0ca61a74) */
/* WARNING: Removing unreachable block (ram,0x0ca61b52) */
/* WARNING: Removing unreachable block (ram,0x0ca61af2) */
/* WARNING: Removing unreachable block (ram,0x0ca61af8) */
/* WARNING: Removing unreachable block (ram,0x0ca61afc) */
/* WARNING: Removing unreachable block (ram,0x0ca61afe) */
/* WARNING: Removing unreachable block (ram,0x0ca61b02) */

undefined4 FUN_0c70efdc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int aiStack_20 [4];
  
  if (param_1 != 0) {
    uRam2010a110 = FUN_0ca4fa14(0);
    FUN_0ca61c8c(0x2010a100);
    bVar1 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar2 = getBasePriority();
      bVar1 = (byte)uVar2;
    }
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority(0x80);
    }
    uVar3 = uRam201348d8 + uRam2010a100;
    iRam2010a108 = iRam201348e0 + iRam2010a108;
    iRam2010a104 = iRam201348dc + iRam2010a104 + (uint)CARRY4(uRam201348d8,uRam2010a100);
    if (999999999 < iRam2010a108) {
      bVar4 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iRam2010a108 = iRam2010a108 + -1000000000;
      iRam2010a104 = iRam2010a104 + (uint)bVar4;
    }
    uRam2010a100 = uVar3;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority((uint)bVar1);
    }
    return 0;
  }
  FUN_0ca61a5c(5,aiStack_20);
  uVar2 = FUN_0c8fa5d0(0xb,aiStack_20[0] - uRam2010a100,(undefined4)uRam2010a110,uRam2010a110._4_4_,
                       aiStack_20[0] - uRam2010a100);
  return uVar2;
}



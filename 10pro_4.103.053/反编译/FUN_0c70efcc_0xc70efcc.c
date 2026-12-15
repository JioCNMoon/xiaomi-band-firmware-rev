// FUN_0c70efcc @ 0xc70efcc  (thumb)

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

undefined4 FUN_0c70efcc(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  int aiStack_40 [4];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc7a350,0x2cc7b4b4,0x2cdd5bf0,*param_1,*(undefined4 *)(param_1 + 4));
  uStack_2c = (uint)*param_1;
  uStack_30 = *(undefined4 *)(param_1 + 4);
  if (uStack_2c != 0) {
    uRam2010a0f8 = FUN_0ca4fa14(0);
    FUN_0ca61c8c(0x2010a0e8);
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
    uVar3 = uRam201348d8 + uRam2010a0e8;
    iRam2010a0f0 = iRam201348e0 + iRam2010a0f0;
    iRam2010a0ec = iRam201348dc + iRam2010a0ec + (uint)CARRY4(uRam201348d8,uRam2010a0e8);
    if (999999999 < iRam2010a0f0) {
      bVar4 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iRam2010a0f0 = iRam2010a0f0 + -1000000000;
      iRam2010a0ec = iRam2010a0ec + (uint)bVar4;
    }
    uRam2010a0e8 = uVar3;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority((uint)bVar1);
    }
    return 0;
  }
  FUN_0ca61a5c(5,aiStack_40);
  uStack_28 = uStack_2c;
  uStack_24 = uStack_2c;
  uStack_20 = uStack_2c;
  uStack_1c = uStack_2c;
  uVar2 = FUN_0c8fa7bc(0x11,&uStack_30,(undefined4)uRam2010a0f8,uRam2010a0f8._4_4_,
                       aiStack_40[0] - uRam2010a0e8,&uStack_30,6);
  return uVar2;
}



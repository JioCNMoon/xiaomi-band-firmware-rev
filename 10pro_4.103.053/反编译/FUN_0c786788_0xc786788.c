// FUN_0c786788 @ 0xc786788  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7744b0) */
/* WARNING: Removing unreachable block (ram,0x0c77460c) */
/* WARNING: Removing unreachable block (ram,0x0c7744d2) */
/* WARNING: Removing unreachable block (ram,0x0c7744da) */
/* WARNING: Removing unreachable block (ram,0x0c7745f8) */
/* WARNING: Removing unreachable block (ram,0x0c774608) */
/* WARNING: Removing unreachable block (ram,0x0c7744e6) */
/* WARNING: Removing unreachable block (ram,0x0c774506) */
/* WARNING: Removing unreachable block (ram,0x0c774610) */
/* WARNING: Removing unreachable block (ram,0x0c77450e) */
/* WARNING: Removing unreachable block (ram,0x0c77461c) */
/* WARNING: Removing unreachable block (ram,0x0c774526) */
/* WARNING: Removing unreachable block (ram,0x0c77459c) */

void FUN_0c786788(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4c0 [4];
  int iStack_4bc;
  undefined1 uStack_4b8;
  
  iVar1 = FUN_0c76ec64();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_0c774780();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8e3c0,0x2cc8dec8);
    if ((cRam200e3578 != '\0') && (cRam200e3579 == '\0')) {
      FUN_0c773e48();
      cRam200e3579 = 1;
      return;
    }
    return;
  }
  uVar3 = (uint)bRam200e357f;
  uVar2 = _uRam2010e558 >> 8 & 0xff;
  uVar4 = 1;
  FUN_0ca4ef40(6,0,0x2cc8e268,0x2cc8dec8,0x2cddcc78,1,uVar3,uVar2);
  if (cRam200e3578 != '\0') {
    FUN_0ca4ef40(4,0,0x2cc8e288,0x2cc8dec8,0x2cddcc78,uVar4,uVar3,uVar2);
    return;
  }
  if ((bRam200e357f == 0) && (uRam2010e558._1_1_ != 0)) {
    bRam200e357f = uRam2010e558._1_1_;
    uVar2 = uRam2010e560 & 0xff;
    uRam200e3584 = (undefined1)uRam2010e560;
    uRam200e3580 = uRam2010e55c;
    uVar3 = _uRam2010e558 & 0xff;
    bRam200e357e = (byte)uRam2010e558;
    uVar4 = uRam2010e55c;
    FUN_0ca4ef40(6,0,0x2cc8e304,0x2cc8dec8,0x2cddcc78,uRam2010e55c,uVar3,uVar2);
    _uRam2010e558 = 0;
    uRam2010e55c = 0;
    uRam2010e560 = 0;
  }
  if (uRam200e3580 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8e338,0x2cc8dec8,0x2cddcc78,uVar4,uVar3,uVar2);
    return;
  }
  if (iRam200e3588 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc8dec8,0x2cddcc78,uVar4,uVar3,uVar2);
    func_0x0c596e18(auStack_4c0,0,0x4a0);
    uStack_4b8 = 5;
    iStack_4bc = iRam200e3588;
    FUN_0c8f8d24(auStack_4c0);
  }
  if (cRam200e357b == '\0') {
    FUN_0c2809d0(uRam200fdf10,0x200e35a8);
    cRam200e357b = '\x01';
  }
  cRam200e3579 = 1;
  FUN_0c773e48();
  FUN_0ca4ef40(6,0,0x2cc8e350,0x2cc8dec8,0x2cddcc78,((uint)bRam200e357e * 60000) / uRam200e3580);
  cRam200e3578 = 1;
  bRam200e357f = 1;
  return;
}



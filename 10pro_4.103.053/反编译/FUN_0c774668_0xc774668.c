// FUN_0c774668 @ 0xc774668  (thumb)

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

void FUN_0c774668(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4c0 [4];
  undefined2 uStack_4bc;
  undefined2 uStack_4ba;
  undefined1 uStack_4b8;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = (uint)uRam200e357e._1_1_;
  uStack_1c = _uRam2010e558 >> 8 & 0xff;
  uStack_28 = 0x2cddcc20;
  uStack_24 = param_1;
  FUN_0ca4ef40(6,0,0x2cc8e2b0,0x2cc8dec8);
  if (cRam200e3578 != '\0') {
    if (param_1 == 2) {
      if (uRam200e357e._1_1_ != 2) {
        uStack_28 = 0x2cddcc20;
        uStack_24 = (uint)uRam200e357e._1_1_;
        uStack_20 = param_1;
        FUN_0ca4ef40(3,0,0x2cc8e37c,0x2cc8dec8);
        return;
      }
    }
    FUN_0c773dcc();
    bVar1 = uRam2010e558._1_1_;
    uVar2 = (uint)uRam2010e558._1_1_;
    cRam200e3578 = '\0';
    uRam200e357e = uRam200e357e & 0xff;
    if (uVar2 == 1) {
      uVar4 = 0;
      uVar3 = (uint)uRam2010e558._1_1_;
      FUN_0ca4ef40(6,0,0x2cc8e268,0x2cc8dec8,0x2cddcc78,1,0,uVar3);
      if (cRam200e3578 != '\0') {
        FUN_0ca4ef40(4,0,0x2cc8e288,0x2cc8dec8,0x2cddcc78,uVar2,uVar4,uVar3);
        return;
      }
      if ((uRam200e357e._1_1_ == '\0') && (uRam2010e558._1_1_ != '\0')) {
        uVar3 = uRam2010e560 & 0xff;
        uRam200e3584 = (undefined1)uRam2010e560;
        uRam200e3580 = uRam2010e55c;
        uVar4 = _uRam2010e558 & 0xff;
        uRam200e357e = (ushort)_uRam2010e558;
        uVar2 = uRam2010e55c;
        FUN_0ca4ef40(6,0,0x2cc8e304,0x2cc8dec8,0x2cddcc78,uRam2010e55c,uVar4,uVar3);
        _uRam2010e558 = 0;
        uRam2010e55c = 0;
        uRam2010e560 = 0;
      }
      if (uRam200e3580 == 0) {
        FUN_0ca4ef40(3,0,0x2cc8e338,0x2cc8dec8,0x2cddcc78,uVar2,uVar4,uVar3);
        return;
      }
      if (iRam200e3588 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc8dec8,0x2cddcc78,uVar2,uVar4,uVar3);
        func_0x0c596e18(auStack_4c0,0,0x4a0);
        uStack_4b8 = 5;
        uStack_4bc = (undefined2)iRam200e3588;
        uStack_4ba = (undefined2)((uint)iRam200e3588 >> 0x10);
        FUN_0c8f8d24(auStack_4c0);
      }
      if (cRam200e357b == '\0') {
        FUN_0c2809d0(uRam200fdf10,0x200e35a8);
        cRam200e357b = '\x01';
      }
      uRam200e3579 = 1;
      FUN_0c773e48();
      FUN_0ca4ef40(6,0,0x2cc8e350,0x2cc8dec8,0x2cddcc78,
                   ((uint)(byte)uRam200e357e * 60000) / uRam200e3580);
      cRam200e3578 = 1;
      uRam200e357e = CONCAT11(bVar1,(byte)uRam200e357e);
      return;
    }
  }
  return;
}



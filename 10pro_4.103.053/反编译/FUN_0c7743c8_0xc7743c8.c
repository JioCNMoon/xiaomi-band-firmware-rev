// FUN_0c7743c8 @ 0xc7743c8  (thumb)

void FUN_0c7743c8(uint param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uStack_4c0;
  undefined1 uStack_4bf;
  undefined2 uStack_4be;
  undefined2 uStack_4bc;
  undefined2 uStack_4ba;
  byte bStack_4b8;
  undefined1 uStack_4b7;
  undefined2 uStack_4b6;
  
  uVar9 = (uint)uRam200e357e._1_1_;
  uVar8 = _uRam2010e558 >> 8 & 0xff;
  uVar11 = param_1;
  FUN_0ca4ef40(6,0,0x2cc8e268,0x2cc8dec8,0x2cddcc78,param_1,uVar9,uVar8);
  if (cRam200e3578 == '\0') {
    uVar2 = uRam200e357e;
    bVar4 = bRam200e3584;
    uVar3 = uRam2010e55c;
    if (((uRam200e357e._1_1_ == 0) && (param_1 == 1)) && (uRam2010e558._1_1_ != 0)) {
      uVar8 = uRam2010e560 & 0xff;
      bRam200e3584 = (byte)uRam2010e560;
      uRam200e3580 = uRam2010e55c;
      uVar9 = _uRam2010e558 & 0xff;
      uRam200e357e = (ushort)_uRam2010e558;
      FUN_0ca4ef40(6,0,0x2cc8e304,0x2cc8dec8,0x2cddcc78,uRam2010e55c,uVar9,uVar8);
      _uRam2010e558 = 0;
      uRam2010e560 = 0;
      uVar2 = uRam200e357e;
      bVar4 = bRam200e3584;
      uVar3 = 0;
      uVar11 = uRam2010e55c;
    }
joined_r0x0c77442c:
    uRam2010e55c = uVar3;
    bRam200e3584 = bVar4;
    uRam200e357e = uVar2;
    if (uRam200e3580 != 0) {
      if (iRam200e3588 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc8dec8,0x2cddcc78,uVar11,uVar9,uVar8);
        func_0x0c596e18(&uStack_4c0,0,0x4a0);
        bStack_4b8 = 5;
        uStack_4bc = (undefined2)iRam200e3588;
        uStack_4ba = (undefined2)((uint)iRam200e3588 >> 0x10);
        FUN_0c8f8d24(&uStack_4c0);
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
      uRam200e357e = CONCAT11((char)param_1,(byte)uRam200e357e);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc8e338,0x2cc8dec8,0x2cddcc78,uVar11,uVar9,uVar8);
    return;
  }
  uVar10 = (uint)uRam200e357e._1_1_;
  uVar2 = uRam200e357e;
  uVar3 = uRam200e3580;
  bVar4 = bRam200e3584;
  uVar5 = _uRam2010e558;
  uVar6 = uRam2010e55c;
  uVar7 = uRam2010e560;
  if ((uVar10 == 1) && (param_1 == 2)) {
    uVar9 = (uint)uRam2010e558._1_1_;
    uVar11 = uVar10;
    FUN_0ca4ef40(6,0,0x2cc8e2b0,0x2cc8dec8,0x2cddcc20,1,1,uVar9);
    iVar1 = iRam200e3588;
    if (cRam200e3578 != '\0') {
      if (bRam200e3584 != 5) {
        if (iRam200e3588 == 0) {
          FUN_0ca4ef40(4,0,0x2cc8ded0,0x2cc8dec8,0x2cddcc30,uVar10,uVar11,uVar9);
        }
        else {
          func_0x0c596e18(&uStack_4c0,0,0x4a0);
          bStack_4b8 = 6;
          uStack_4bc = (undefined2)iVar1;
          uStack_4ba = (undefined2)((uint)iVar1 >> 0x10);
          FUN_0c8f8d24(&uStack_4c0);
          iRam200e3588 = 0;
        }
      }
      if (cRam200e357d != '\0') {
        FUN_0c280a18(0x200e35a8);
        cRam200e357d = '\0';
      }
      uRam200e358c = 0;
      cRam200e3578 = '\0';
      uRam200e357e = uRam200e357e & 0xff;
      uRam200e3598 = 0;
      uRam200e359c = 0;
      if (uRam2010e558._1_1_ == '\x01') {
        FUN_0c7743c8();
      }
    }
    uVar8 = (uint)bRam200e3584;
    uVar9 = (uint)(byte)uRam200e357e;
    uVar11 = uRam200e3580;
    FUN_0ca4ef40(6,0,0x2cc8e2d0,0x2cc8dec8,0x2cddcc78,uRam200e3580,uVar9,uVar8,uRam2010e55c,
                 _uRam2010e558 & 0xff,uRam2010e560 & 0xff);
    uStack_4be = 0;
    uStack_4b7 = 0;
    uStack_4b6 = 0;
    uStack_4bf = 1;
    uStack_4bc = (undefined2)uRam200e3580;
    uStack_4ba = (undefined2)(uRam200e3580 >> 0x10);
    uStack_4c0 = (byte)uRam200e357e;
    bStack_4b8 = bRam200e3584;
    uVar2 = uRam2010e558;
    uVar3 = uRam2010e55c;
    bVar4 = (byte)uRam2010e560;
    uVar5 = (uint)CONCAT11(1,(byte)uRam200e357e);
    uVar6 = uRam200e3580;
    uVar7 = (uint)bRam200e3584;
    if (cRam200e3578 == '\0') {
      cRam200e3578 = '\0';
      uVar2 = uRam2010e558;
      bVar4 = (byte)uRam2010e560;
      _uRam2010e558 = (uint)CONCAT11(1,(byte)uRam200e357e);
      uVar3 = uRam200e3580;
      uRam2010e560 = (uint)bRam200e3584;
      uRam200e3580 = uRam2010e55c;
      goto joined_r0x0c77442c;
    }
  }
  uRam2010e560 = uVar7;
  uRam2010e55c = uVar6;
  _uRam2010e558 = uVar5;
  bRam200e3584 = bVar4;
  uRam200e3580 = uVar3;
  uRam200e357e = uVar2;
  FUN_0ca4ef40(4,0,0x2cc8e288,0x2cc8dec8,0x2cddcc78,uVar11,uVar9,uVar8);
  return;
}



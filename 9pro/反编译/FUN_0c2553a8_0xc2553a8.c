//  @ 0xc2553a8  (thumb)

void FUN_0c2553a8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uStack_100;
  int *piStack_f8;
  undefined1 uStack_f4;
  byte bStack_f3;
  ushort uStack_f2;
  int *piStack_f0;
  undefined1 uStack_ec;
  byte bStack_eb;
  ushort uStack_ea;
  undefined4 *puStack_e8;
  undefined1 uStack_e4;
  byte bStack_e3;
  ushort uStack_e2;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_1c;
  
  func_0x0c06b0e8(6,0x2c6af1c0,0x2c6a8da8,0x2c6af80e);
  FUN_0c254a14(0x200cccd0);
  func_0x0c3dbbd0(0x200cd02c);
  uVar1 = CONCAT44(uRam200cce00._4_4_,(undefined4)uRam200cce00);
  uVar5 = CONCAT44(uRam200cce0c,uRam200cce08);
  uVar2 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
  if (((cRam200cccd0 != '\0') &&
      (func_0x0c06b0e8(6,0x2c6af1f6,0x2c6a8da8,0x2c6af80e), iStack_80 = iRam200ccf10,
      uVar1 = CONCAT44(uRam200cce00._4_4_,(undefined4)uRam200cce00),
      uVar5 = CONCAT44(uRam200cce0c,uRam200cce08),
      uVar2 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10), cRam200cd02c != '\0')) &&
     (uVar1 = CONCAT44(uRam200cce00._4_4_,(undefined4)uRam200cce00),
     uVar5 = CONCAT44(uRam200cce0c,uRam200cce08),
     uVar2 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10), iRam200ccf10 == 0)) {
    func_0x0c3dba6c(0);
    uStack_78 = uRam200ccce0;
    uStack_ac = uRam200ccd0c;
    uStack_7c = uRam200cccdc;
    puStack_50 = &UNK_0c2d1b5d;
    piStack_f0 = &iStack_80;
    iStack_b4 = iStack_80;
    uStack_b0 = uRam200ccd08;
    bStack_eb = bRam200cccd1;
    bStack_f3 = bRam200cccd1;
    bVar4 = bRam200cccd1;
    if (bRam200cccd1 == 2) {
      bVar4 = (byte)uRam200cccd4;
    }
    puStack_84 = &UNK_0c2d4e45;
    piStack_f8 = &iStack_b4;
    uStack_ea = 0;
    uStack_f2 = 0;
    if (bRam200cccd1 == 2) {
      uStack_ea = (ushort)bVar4;
      uStack_f2 = (ushort)bVar4;
    }
    uStack_ec = 1;
    uStack_f4 = 1;
    iVar3 = func_0x0c4344fc();
    uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
    uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
    if (iVar3 != 0) {
      func_0x0c06b0e8(6,0x2c6af150,0x2c6a8da8,0x2c6af80e);
      if (bRam200cccd1 < 2) {
        uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
        uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
        if ((cRam200cd02c != '\0') &&
           (uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100),
           uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10), iRam200ccf10 == 0))
        {
          func_0x0c46d664(0x200cccd8);
        }
      }
      else {
        uStack_100 = func_0x0c06b470(0);
        func_0x0c4349c0(&uStack_e0,0,0x2c);
        func_0x0c0712d4(&uStack_100,&uStack_e0);
        uStack_44 = uStack_d8;
        uStack_48 = uStack_dc;
        uStack_4c = uStack_e0;
        puStack_1c = &UNK_0c2d1b01;
        uStack_e2 = 0;
        puStack_e8 = &uStack_4c;
        uStack_e4 = 1;
        bStack_e3 = bRam200cccd1;
        if (bRam200cccd1 == 2) {
          uStack_e2 = (ushort)(byte)uRam200cccd4;
        }
        uRam200cce10 = func_0x0c3ba268(&puStack_e8);
      }
    }
    func_0x0c06b0e8(6,0x2c6af187,0x2c6a8da8,0x2c6af80e);
    uRam200cce00 = func_0x0c3ba268(&piStack_f0);
    uVar5 = func_0x0c3ba268(&piStack_f8);
    uVar1 = uRam200cce00;
    uVar2 = uRam200cce10;
  }
  uRam200cce10._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200cce10._0_4_ = (undefined4)uVar2;
  uRam200cce0c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam200cce08 = (undefined4)uVar5;
  uRam200cce00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cce00._0_4_ = (undefined4)uVar1;
  return;
}



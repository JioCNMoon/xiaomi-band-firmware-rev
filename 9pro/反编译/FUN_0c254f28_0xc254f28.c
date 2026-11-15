//  @ 0xc254f28  (thumb)

void FUN_0c254f28(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined1 uStack_fc;
  byte bStack_fb;
  ushort uStack_fa;
  undefined4 *puStack_f8;
  undefined1 uStack_f4;
  byte bStack_f3;
  ushort uStack_f2;
  undefined4 *puStack_f0;
  undefined1 uStack_ec;
  byte bStack_eb;
  ushort uStack_ea;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_24;
  
  iVar5 = (int)uRam200cce00;
  func_0x0c06b0e8(6,0x2c6af081,0x2c6a8da8,0x2c6afe41,(int)uRam200cce00,uRam200cce00._4_4_,
                  iRam200cce08,iRam200cce0c);
  FUN_0c254a14(0x200cccd0);
  func_0x0c3dbbd0(0x200cd02c);
  if ((int)uRam200cce00 != 0 || uRam200cce00._4_4_ != 0) {
    func_0x0c3b5b28();
    uRam200cce00._0_4_ = 0;
    uRam200cce00._4_4_ = 0;
  }
  if (iRam200cce08 != 0 || iRam200cce0c != 0) {
    func_0x0c3b5b28();
    iRam200cce08 = 0;
    iRam200cce0c = 0;
  }
  uVar4 = CONCAT44(iRam200cce0c,iRam200cce08);
  uVar1 = CONCAT44(uRam200cce00._4_4_,(int)uRam200cce00);
  uVar2 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
  if (cRam200cccd0 != '\0') {
    func_0x0c06b0e8(6,0x2c6af0ca,0x2c6a8da8,0x2c6afe41);
    if ((cRam200cd02c == '\0') || (iRam200ccf10 != 0)) {
      iVar5 = iRam200ccf10;
      func_0x0c06b0e8(6,0x2c6af100,0x2c6ad471,0x2c6afe41,iRam200ccf10);
    }
    else {
      func_0x0c3dba6c();
    }
    uStack_80 = uRam200ccce0;
    uStack_b4 = uRam200ccd0c;
    uStack_88 = 0;
    uStack_84 = uRam200cccdc;
    puStack_58 = &UNK_0c2d1b5d;
    puStack_f8 = &uStack_88;
    uStack_bc = 0;
    uStack_b8 = uRam200ccd08;
    uStack_f2 = 0;
    uStack_fa = 0;
    puStack_8c = &UNK_0c2d4e45;
    puStack_100 = &uStack_bc;
    uStack_f4 = 1;
    bStack_f3 = bRam200cccd1;
    uStack_fc = 1;
    bStack_fb = bRam200cccd1;
    if (bRam200cccd1 == 2) {
      uStack_f2 = (ushort)(byte)uRam200cccd4;
      uStack_fa = (ushort)(byte)uRam200cccd4;
    }
    else if (bRam200cccd1 == 0) {
      func_0x0c06b0e8(6,0x2c6af11a,0x2c6a8da8,0x2c6afe41,iVar5);
      bStack_f3 = 1;
    }
    bStack_fb = bStack_f3;
    iVar3 = func_0x0c4344fc();
    uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
    uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
    if (iVar3 != 0) {
      func_0x0c06b0e8(6,0x2c6af150,0x2c6a8da8,0x2c6afe41,iVar5);
      if (bRam200cccd1 < 2) {
        uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
        uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10);
        if ((cRam200cd02c != '\0') &&
           (uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
           uRam200cce10 = CONCAT44(uRam200cce10._4_4_,(undefined4)uRam200cce10), iRam200ccf10 == 0))
        {
          func_0x0c46d664(0x200cccd8);
        }
      }
      else {
        uStack_108 = func_0x0c06b470(0);
        func_0x0c4349c0(&uStack_e8,0,0x2c);
        func_0x0c0712d4(&uStack_108,&uStack_e8);
        uStack_4c = uStack_e0;
        uStack_50 = uStack_e4;
        uStack_54 = uStack_e8;
        puStack_24 = &UNK_0c2d1b01;
        uStack_ea = 0;
        puStack_f0 = &uStack_54;
        uStack_ec = 1;
        bStack_eb = bRam200cccd1;
        if (bRam200cccd1 == 2) {
          uStack_ea = (ushort)(byte)uRam200cccd4;
        }
        uRam200cce10 = func_0x0c3ba268(&puStack_f0);
      }
    }
    func_0x0c06b0e8(6,0x2c6af187,0x2c6a8da8,0x2c6afe41);
    uRam200cce00 = func_0x0c3ba268(&puStack_f8);
    uVar4 = func_0x0c3ba268(&puStack_100);
    uVar1 = uRam200cce00;
    uVar2 = uRam200cce10;
  }
  uRam200cce10._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200cce10._0_4_ = (undefined4)uVar2;
  iRam200cce0c = (int)((ulonglong)uVar4 >> 0x20);
  iRam200cce08 = (int)uVar4;
  uRam200cce00._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
  uRam200cce00._0_4_ = (int)uVar1;
  return;
}



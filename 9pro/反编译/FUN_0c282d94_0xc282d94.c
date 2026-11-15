//  @ 0xc282d94  (thumb)

void FUN_0c282d94(undefined1 param_1)

{
  uint uVar1;
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  int iStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_94;
  byte bStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  
  uStack_b1 = param_1;
  func_0x0c06b0e8(6,0x2c6c0dee,0x2c6c0dd7,0x2c6c3b85);
  uVar1 = (uint)bRam200bd3aa;
  func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3b85,uVar1);
  if (bRam200bd3aa == 0) {
    iStack_a8 = func_0x0c071170(1);
    if (iStack_a8 == 0) {
      func_0x0c06b0e8(3,0x2c6c0e1b,0x2c6c0dd7,0x2c6c3b85,uVar1);
    }
    else {
      func_0x0c1ba740(iStack_a8,&uStack_b1,1);
      func_0x0c4349c0(auStack_ac,0,0x9c);
      uStack_b0 = 0x22000a;
      uStack_a4 = 3;
      bStack_8b = bStack_8b | 0x82;
      uStack_94 = 0xffffffff;
      puStack_88 = &UNK_0c302ef5;
      puStack_84 = &UNK_0c301f89;
      func_0x0c3e39b4(&uStack_b0);
    }
  }
  return;
}



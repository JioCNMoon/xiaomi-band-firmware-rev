// FUN_0c200258 @ 0xc200258  (thumb)

void FUN_0c200258(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  FUN_0c06b0e8(4,0x2c691e78,0x2c68a8b2,0x2c6946e7);
  if (iRam200c9d30 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c691e9c;
  }
  else {
    FUN_0c1c2cf2();
    if (iRam200c9ccc != 0) {
      FUN_0c1d8698();
      iRam200c9ccc = 0;
    }
    if (iRam200c9cc0 != 0) {
      FUN_0c1d8698();
      iRam200c9cc0 = 0;
    }
    if (iRam200c9d38 != 0) {
      FUN_0c1d8698();
      iRam200c9d38 = 0;
    }
    FUN_0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c6946e7,cRam200bd455);
    if (cRam200bd455 != '\0') {
      FUN_0c11f41c();
      cRam200bd455 = '\0';
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x1e0002;
    uStack_30 = 0x200a0204;
    FUN_0c3cd6a8(auStack_3c);
    uVar1 = 4;
    uVar2 = 0x2c691eb7;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c68a8b2,0x2c6946e7);
  return;
}



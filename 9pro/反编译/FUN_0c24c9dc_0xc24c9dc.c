//  @ 0xc24c9dc  (thumb)

void FUN_0c24c9dc(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cc8f0);
    if (iRam200cc888 != 0) {
      func_0x0c1d8498();
      iRam200cc888 = 0;
    }
    uRam200ccae0 = 0;
    func_0x0c3be1fa(uRam200cc798);
    uRam200cc798 = 0;
    FUN_0c247030();
    iRam200cc888 = func_0x0c071170(0x58);
    if (iRam200cc888 == 0) {
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad7d7,0x2c75d60e);
    }
    else {
      func_0x0c066740(iRam200cc888,0x58);
      func_0x0c254a14(0x200cc5a8);
      FUN_0c247030();
      uRam200ccae0 = func_0x0c3be6a0(uRam200cc8f0);
      func_0x0c42a56c();
      FUN_0c24c884();
    }
  }
  return;
}



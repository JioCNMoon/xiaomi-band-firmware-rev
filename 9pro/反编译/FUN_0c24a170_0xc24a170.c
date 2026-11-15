//  @ 0xc24a170  (thumb)

void FUN_0c24a170(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cc8dc);
    if (iRam200cc14c != 0) {
      func_0x0c1d8498();
      iRam200cc14c = 0;
    }
    uRam200ccad8 = 0;
    FUN_0c240838();
    iRam200cc14c = func_0x0c071170(0x58);
    if (iRam200cc14c == 0) {
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad6d8,0x2c75d60e);
    }
    else {
      func_0x0c066740(iRam200cc14c,0x58);
      uRam200ccad8 = func_0x0c3be6a0(uRam200cc8dc);
      FUN_0c240838();
      func_0x0c42b300();
      doubleVl();
    }
  }
  return;
}



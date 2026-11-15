//  @ 0xc24a78c  (thumb)

void FUN_0c24a78c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cc934);
    if (iRam200cc870 != 0) {
      func_0x0c1d8498();
      iRam200cc870 = 0;
    }
    func_0x0c3be1fa(uRam200cc78c);
    uRam200cc78c = 0;
    iRam200cc870 = func_0x0c071170(0x58);
    if (iRam200cc870 == 0) {
      func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6ad700,param_4);
    }
    else {
      func_0x0c066740(iRam200cc870,0x58);
      unsubscribeStepCounter();
      FUN_0c24a630(uRam200cc934);
    }
  }
  return;
}



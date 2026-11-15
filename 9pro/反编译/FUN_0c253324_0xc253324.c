//  @ 0xc253324  (thumb)

void FUN_0c253324(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cd18c);
    if (iRam200cd064 != 0) {
      func_0x0c1d8498();
      iRam200cd064 = 0;
    }
    uRam200cd210 = 0;
    iRam200cd064 = func_0x0c071170(0x58);
    if (iRam200cd064 == 0) {
      func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6af895,param_4);
    }
    else {
      func_0x0c066740(iRam200cd064,0x58);
      FUN_0c24f1ec();
      func_0x0c1c2efa(uRam200cd18c,0x20,0);
      FUN_0c250244(uRam200cd18c);
      FUN_0c253278();
    }
  }
  return;
}



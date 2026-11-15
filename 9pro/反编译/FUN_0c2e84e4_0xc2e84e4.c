//  @ 0xc2e84e4  (thumb)

void FUN_0c2e84e4(int param_1)

{
  func_0x0c417d44(0x2c6e8d1e,(int)(char)param_1);
  if (param_1 == 0) {
    if (iRam200d1638 != 0) {
      func_0x0c3b5ca0();
      iRam200d1638 = 0;
    }
    if (iRam200d1778 != 0) {
      func_0x0c3b5ca0();
      iRam200d1778 = 0;
    }
  }
  else {
    if (iRam200d1638 == 0) {
      iRam200d1638 = func_0x0c3b4534(0x2201,&UNK_0c3681e5,0);
    }
    if (iRam200d1778 == 0) {
      iRam200d1778 = func_0x0c3b4534(0x11,&UNK_0c36856d,0);
    }
  }
  func_0x0c06b0e8(6,0x2c6e96e3,0x2c6e96de,0x2c6ec0aa,param_1);
  return;
}



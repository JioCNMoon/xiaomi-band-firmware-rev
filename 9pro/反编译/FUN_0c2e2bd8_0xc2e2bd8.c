//  @ 0xc2e2bd8  (thumb)

void FUN_0c2e2bd8(void)

{
  if (*(int *)(iRam200d08e8 + 0x1c) << 0x1f < 0) {
    func_0x0c06b0e8(6,0x2c6e6ac4,0x2c6e7f47,0x2c6e86fe,cRam200d0af8,cRam200d0b6e);
    if ((cRam200d0af8 == cRam200d0b6e) && (bRam200d0b6f < 4)) {
      bRam200d0b6f = bRam200d0b6f + 1;
    }
    else {
      func_0x0c1bba44(uRam200d07ac,1);
      func_0x0c1bba44(uRam200d0b60,1);
      func_0x0c1bba44(uRam200d0b4c,1);
      func_0x0c1bbaba(uRam200d0b5c,1);
      func_0x0c1bba44(iRam200d08e8,1);
      func_0x0c1bba44(uRam200d0738,1);
      if (iRam200d0d70 != 0) {
        func_0x0c1d8698();
        iRam200d0d70 = 0;
      }
      if (iRam200d08f8 != 0) {
        func_0x0c1d8698();
        iRam200d08f8 = 0;
      }
      iRam200d08f8 = func_0x0c1da288(&UNK_0c35de8f,3000,0);
      cRam200d0b6e = cRam200d0af8;
      bRam200d0b6f = 0;
    }
  }
  return;
}



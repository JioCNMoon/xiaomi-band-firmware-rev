// getRawValue @ 0xc246848  (thumb)

void getRawValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  
  uRam200cc198 = param_2;
  iRam200cc134 = func_0x0c071170(0x80);
  if (iRam200cc134 != 0) {
    func_0x0c066740(iRam200cc134,0x80);
    iRam200cc140 = func_0x0c071170(0xbc);
    if (iRam200cc140 != 0) {
      func_0x0c066740(iRam200cc140,0xbc);
      uRam200cc130 = 0;
      iRam200cc12c = func_0x0c071170(0x2c6);
      if (iRam200cc12c != 0) {
        func_0x0c066740(iRam200cc12c,0x2c6);
        uRam200cc13c = 0;
        iRam200cc138 = func_0x0c071170(0x429);
        if (iRam200cc138 != 0) {
          func_0x0c066740(iRam200cc138,0x429);
          uRam200cc170 = func_0x0c3be6a0(param_2);
          uRam200cc158 = func_0x0c3be6a0(param_2);
          uRam200cc128 = func_0x0c3be6a0(param_2);
          func_0x0c4340d0();
          if (iRam200cc228 == 0) {
            iRam200cc228 = func_0x0c3cbc10(0x2c5e486f);
          }
          uRam200cc418 = uRam200b5ca4;
          FUN_0c23e9c4();
          FUN_0c23f948();
          uRam200cbf24 = func_0x0c3b4534(0x160005,&UNK_0c2bf981,0,param_2);
          uRam200cc360 = 0x200a4974;
          func_0x0c46e910(1);
          func_0x0c46e964(0x2c693375);
          func_0x0c4349c0(&uStack_e8,0,200);
          uStack_e8 = 0xb0009;
          uStack_e4 = 0x501;
          func_0x0c433d4c(&uStack_e8,0);
          return;
        }
      }
    }
  }
  if (iRam200cc134 != 0) {
    func_0x0c1d8498();
    iRam200cc134 = 0;
  }
  if (iRam200cc140 != 0) {
    func_0x0c1d8498();
    iRam200cc140 = 0;
  }
  if (iRam200cc12c != 0) {
    func_0x0c1d8498();
    iRam200cc12c = 0;
  }
  if (iRam200cc138 != 0) {
    func_0x0c1d8498();
    iRam200cc138 = 0;
  }
  return;
}



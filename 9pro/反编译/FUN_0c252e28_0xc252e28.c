//  @ 0xc252e28  (thumb)

void FUN_0c252e28(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = *(uint *)(iRam200cd338 + 0x1c);
    func_0x0c1c2cf2(uRam200cd11c);
    if (iRam200cd05c != 0) {
      func_0x0c1d8498();
      iRam200cd05c = 0;
    }
    uRam200cd330 = 0;
    iRam200cd338 = 0;
    func_0x0c3be1fa(uRam200ccf3c);
    uRam200ccf3c = 0;
    iRam200cd05c = func_0x0c071170(0x58);
    if (iRam200cd05c == 0) {
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6af86d,0x2c75d60e);
    }
    else {
      func_0x0c066740(iRam200cd05c,0x58);
      uRam200cd330 = func_0x0c3be6a0(uRam200cd11c);
      iRam200cd338 = func_0x0c3be6a0(uRam200cd11c);
      FUN_0c250098();
      func_0x0c42a410();
      FUN_0c252be0();
      FUN_0c24f730();
      if ((~uVar1 & 1) != 0) {
        FUN_0c24fc44();
      }
    }
  }
  return;
}



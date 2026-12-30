// FUN_0c1fa9e8 @ 0xc1fa9e8  (thumb)

void FUN_0c1fa9e8(int param_1,int param_2)

{
  uint uVar1;
  
  FUN_0c06b0e8(4,0x2c68eedf,0x2c68a8b2,0x2c690fc6);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68ef04,0x2c68a8b2,0x2c690fc6);
  }
  else {
    FUN_0c1c2cf2(param_1);
    iRam200c9a64 = FUN_0c3cbc10(0x2c68ef21);
    if (iRam200c9a64 == 0) {
      FUN_0c06b0e8(3,0x2c68ef2d,0x2c68a8b2,0x2c690fc6);
    }
    else {
      FUN_0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c690fc6);
      FUN_0c3cc9fc(iRam200c9a64,0);
    }
    uVar1 = (uint)bRam200c9978;
    FUN_0c06b0e8(4,0x2c68ef78,0x2c68a8b2,0x2c690fc6,uVar1);
    if (param_2 == 0) {
      if (bRam200c9978 == 0) {
        FUN_0c1fa5f0(2);
        FUN_0c1fa970(param_1);
        return;
      }
    }
    else {
      FUN_0c06b0e8(4,0x2c68ef9d,0x2c68a8b2,0x2c690fc6,uVar1);
    }
    FUN_0c43c170(param_1);
  }
  return;
}



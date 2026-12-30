// FUN_0c25c2e0 @ 0xc25c2e0  (thumb)

void FUN_0c25c2e0(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_1 != param_2) && (param_2 == 2)) {
    FUN_0c06b0e8(6,0x2c6b1d4c,0x2c6655dc,0x2c6b3e09,cRam200cd6e9);
    uVar1 = (uint)bRam200cd008;
    FUN_0c06b0e8(6,0x2c6b1d73,0x2c6655dc,0x2c6b3e09,uVar1);
    if (bRam200cd008 == 1) {
      FUN_0c06b0e8(6,0x2c6b1d16,0x2c6655dc,0x2c6b3e09,uVar1);
    }
    else {
      if (cRam200cd6e9 != '\b') {
        FUN_0c258c18();
        FUN_0c25c0f4();
      }
      FUN_0c258e28();
    }
  }
  return;
}



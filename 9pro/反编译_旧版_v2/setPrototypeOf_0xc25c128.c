// setPrototypeOf @ 0xc25c128  (thumb)

void setPrototypeOf(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    uVar1 = (uint)bRam200cd6e9;
    func_0x0c06b0e8(4,0x2c6b1cff,0x2c6655dc,0x2c6b3902,uVar1);
    if (cRam200cd008 == '\x01') {
      func_0x0c06b0e8(6,0x2c6b1d16,0x2c6655dc,0x2c6b3902,uVar1);
    }
    else {
      if ((bRam200cd6e9 != 8) && (bRam200cd6e9 != 1)) {
        FUN_0c258c18();
        FUN_0c25c0f4();
      }
      FUN_0c258e28();
    }
  }
  return;
}



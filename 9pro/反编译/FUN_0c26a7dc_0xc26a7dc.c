//  @ 0xc26a7dc  (thumb)

void FUN_0c26a7dc(void)

{
  if (iRam200cd9cc != 0) {
    func_0x0c1c2784();
    iRam200cd9cc = 0;
    uRam200cd951 = 1;
    func_0x0c06b0e8(6,0x2c6b758a,0x2c6bf31a,0x2c6b9009);
    if (iRam200cd8f0 == 0) {
      FUN_0c26825c();
    }
    else {
      func_0x0c1dbae8();
      *(byte *)(iRam200cd8f0 + 0x14) = *(byte *)(iRam200cd8f0 + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  return;
}



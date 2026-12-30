// FUN_0c26a620 @ 0xc26a620  (thumb)

void FUN_0c26a620(void)

{
  if (iRam200cd9cc != 0) {
    FUN_0c1c2784();
    iRam200cd9cc = 0;
    uRam200cd951 = 1;
    FUN_0c06b0e8(6,0x2c6b758a,0x2c6bf31a,0x2c6b8e95);
    if (iRam200cd8f0 == 0) {
      FUN_0c26825c();
    }
    else {
      FUN_0c1dbae8();
      *(byte *)(iRam200cd8f0 + 0x14) = *(byte *)(iRam200cd8f0 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
  }
  return;
}



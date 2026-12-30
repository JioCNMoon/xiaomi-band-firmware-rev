// FUN_0c2e1bac @ 0xc2e1bac  (thumb)

void FUN_0c2e1bac(void)

{
  undefined4 in_r3;
  
  gnss_dl_status(0x200d0a84);
  if (iRam200d0a7c != 0) {
    FUN_0c1d8698();
    iRam200d0a7c = 0;
  }
  uRam200d0b10 = 0;
  uRam200d0b1c = 0;
  uRam200d0b28 = 0;
  uRam200d0a78 = 0;
  uRam200d0a80 = 0;
  FUN_0c06b0e8(6,0x2c6e6608,0x2c6e6851,0x2c6e81ca,in_r3);
  return;
}



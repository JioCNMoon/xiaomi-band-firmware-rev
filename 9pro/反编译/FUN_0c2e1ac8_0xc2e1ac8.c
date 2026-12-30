// FUN_0c2e1ac8 @ 0xc2e1ac8  (thumb)

void FUN_0c2e1ac8(void)

{
  undefined4 in_r3;
  
  gnss_dl_status(0x200d0800);
  if (iRam200d07f8 != 0) {
    FUN_0c1d8698();
    iRam200d07f8 = 0;
  }
  uRam200d0b0c = 0;
  uRam200d0b18 = 0;
  uRam200d0b24 = 0;
  uRam200d07f4 = 0;
  uRam200d07fc = 0;
  FUN_0c06b0e8(6,0x2c6e65e0,0x2c6e6851,0x2c6e81bf,in_r3);
  return;
}



// FUN_0c2e2598 @ 0xc2e2598  (thumb)

void FUN_0c2e2598(void)

{
  undefined4 in_r3;
  
  gnss_dl_status(0x200d06c4);
  if (iRam200d06bc != 0) {
    FUN_0c1d8698();
    iRam200d06bc = 0;
  }
  uRam200d0b14 = 0;
  uRam200d0b20 = 0;
  uRam200d0b2c = 0;
  uRam200d06b8 = 0;
  uRam200d06c0 = 0;
  FUN_0c06b0e8(6,0x2c6e68f2,0x2c6e6851,0x2c6e820c,in_r3);
  return;
}



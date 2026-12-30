// optsId @ 0xc2419d4  (thumb)

void optsId(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c6a97bd,0x2c6a98b9,0x2c6ab923,in_r3);
  chldsId();
  __to();
  if (iRam200cbea0 != 0) {
    dateMonthLow();
    iRam200cbea0 = 0;
  }
  if (iRam200cbf00 != 0) {
    FUN_0c1d8698();
    iRam200cbf00 = 0;
  }
  uRam200cc290 = 0;
  uRam200cbefc = 0;
  uRam200cbef8 = 0;
  uRam200cc294 = 0;
  return;
}



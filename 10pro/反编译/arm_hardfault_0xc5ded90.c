// arm_hardfault @ 0xc5ded90  (FUN_0c3a2658)

void arm_hardfault(void)

{
  func_0x0c130d20(6,0x2cbf7bb8,0x2cbf71b0,0x2cd42414,sRam2012426c);
  func_0x0c31ba0c();
  if (sRam2012426c == 0) {
    return;
  }
  func_0x0c2239dc(0x20124278);
  sRam2012426c = 0;
  return;
}



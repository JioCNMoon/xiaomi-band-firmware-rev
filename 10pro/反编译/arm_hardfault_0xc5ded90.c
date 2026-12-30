// arm_hardfault @ 0xc5ded90  (thumb)

void arm_hardfault(void)

{
  FUN_0c130d20(6,0x2cbf7bb8,0x2cbf71b0,0x2cd42414,sRam2012426c);
  FUN_0c31ba0c();
  if (sRam2012426c == 0) {
    return;
  }
  FUN_0c2239dc(0x20124278);
  sRam2012426c = 0;
  return;
}



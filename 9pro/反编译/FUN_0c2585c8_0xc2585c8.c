// FUN_0c2585c8 @ 0xc2585c8  (thumb)

float FUN_0c2585c8(uint param_1)

{
  uint unaff_r5;
  
  software_interrupt(0x11);
  if (unaff_r5 >> 0x10 == 0) {
    param_1 = ((param_1 + 5) / 10) * 10;
  }
  return (float)param_1 / 1000.0;
}



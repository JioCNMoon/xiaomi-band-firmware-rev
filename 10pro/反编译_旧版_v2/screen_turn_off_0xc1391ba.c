// screen_turn_off @ 0xc1391ba  (FUN_0c3a2658)

void screen_turn_off(void)

{
  undefined4 *in_r3;
  
  in_r3[0xc] = in_r3 + 6;
  *in_r3 = puRam200f4c2c;
  in_r3[0x12] = in_r3 + 0xc;
  in_r3[0x18] = in_r3 + 0x12;
  in_r3[0x1e] = in_r3 + 0x18;
  in_r3[0x24] = in_r3 + 0x1e;
  in_r3[0x2a] = in_r3 + 0x24;
  in_r3[0x30] = in_r3 + 0x2a;
  in_r3[0x36] = in_r3 + 0x30;
  in_r3[0x48] = in_r3 + 0x42;
  in_r3[0x3c] = in_r3 + 0x36;
  in_r3[0x4e] = in_r3 + 0x48;
  in_r3[6] = in_r3;
  in_r3[0x54] = in_r3 + 0x4e;
  in_r3[0x42] = in_r3 + 0x3c;
  in_r3[0x5a] = in_r3 + 0x54;
  puRam200f4c2c = in_r3 + 0x5a;
  return;
}



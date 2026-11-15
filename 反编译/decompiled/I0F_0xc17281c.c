/* I0F @ 0xc17281c */

void I0F(void)

{
  int in_r3;
  code *pcVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  while( true ) {
    if (*(int *)(in_r3 + 0x40) != 0) {
      *(int *)(in_r3 + 0x44) = *(int *)(in_r3 + 0x40);
      pcVar1 = *(code **)(unaff_r7 + unaff_r4 * 4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(unaff_r4 & 0xff);
      }
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 4) break;
    in_r3 = *(int *)(unaff_r6 + unaff_r5 * unaff_r4);
  }
  return;
}


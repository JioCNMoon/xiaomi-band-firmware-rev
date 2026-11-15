/* JX9_ROUND_HALF_DOWN @ 0xc8a9b94 */

void JX9_ROUND_HALF_DOWN(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r8;
  
  *(undefined4 *)(in_r3 + 4) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x254) = unaff_r8;
  *(int *)(unaff_r4 + 0x25c) = *(int *)(unaff_r4 + 0x25c) + 1;
  return;
}


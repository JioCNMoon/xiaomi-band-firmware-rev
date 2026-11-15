/* mifind_sdk_init @ 0xc7ef6b4 */

void mifind_sdk_init(void)

{
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r4 + 0x88) = *(uint *)(unaff_r4 + 0x88) | unaff_r5 << 0x18;
  *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x8c);
  return;
}


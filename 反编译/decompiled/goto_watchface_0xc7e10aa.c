/* goto_watchface @ 0xc7e10aa */

void goto_watchface(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r6;
  return;
}


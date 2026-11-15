/* power_event @ 0xc5c5e88 */

void power_event(void)

{
  int unaff_r4;
  
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0x30) = 0;
  return;
}


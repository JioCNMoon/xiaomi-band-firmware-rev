/* sleep_rule @ 0xc535368 */

void sleep_rule(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x10) = param_1;
  *(undefined4 *)(unaff_r4 + 0x14) = param_2;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined1 *)(unaff_r4 + 0x20) = 0xff;
  return;
}


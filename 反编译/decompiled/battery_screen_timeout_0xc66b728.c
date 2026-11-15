/* battery_screen_timeout @ 0xc66b728 */

void battery_screen_timeout
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x18) = param_1;
  *(undefined1 *)(unaff_r4 + 0x16) = param_4;
  return;
}


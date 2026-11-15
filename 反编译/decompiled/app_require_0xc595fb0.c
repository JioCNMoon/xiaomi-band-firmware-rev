/* app_require @ 0xc595fb0 */

void app_require(void)

{
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  (**(code **)(iRam0c595fc8 + 4))(unaff_r7 + 4);
  return;
}


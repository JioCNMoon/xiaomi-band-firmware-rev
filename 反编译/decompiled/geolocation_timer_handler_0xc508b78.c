/* geolocation_timer_handler @ 0xc508b78 */

void geolocation_timer_handler(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r9;
  undefined4 in_cr4;
  
  coprocessor_storelong(0xb,in_cr4,unaff_r9);
  uVar1 = *unaff_r6;
  *in_r3 = unaff_r5;
  func_0x0c5085ec(uVar1);
  return;
}


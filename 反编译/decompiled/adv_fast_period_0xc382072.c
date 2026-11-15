/* adv_fast_period @ 0xc382072 */

void adv_fast_period(void)

{
  int unaff_r10;
  undefined4 in_cr11;
  
  coprocessor_storelong(0xd,in_cr11,unaff_r10 + 0x2c0);
  func_0x0c381f00();
  return;
}


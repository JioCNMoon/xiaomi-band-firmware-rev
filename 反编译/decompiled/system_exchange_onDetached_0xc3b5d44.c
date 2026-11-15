/* system_exchange_onDetached @ 0xc3b5d44 */

void system_exchange_onDetached(undefined4 param_1,undefined4 param_2)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  uRam0c3b6134 = uRam0c3b5d84;
  uRam0c3b6138 = param_2;
  uRam0c3b613c = 0xffffffff;
  uRam0c3b6140 = 0xffffffff;
  uRam0c3b6144 = 0;
  uRam0c3b6148 = 0;
  return;
}


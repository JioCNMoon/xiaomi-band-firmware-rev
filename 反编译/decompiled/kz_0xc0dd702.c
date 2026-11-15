/* kz @ 0xc0dd702 */

undefined4 kz(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *unaff_r4;
  
  *unaff_r4 = param_3;
  *(undefined4 *)(unaff_r4 + 4) = param_4;
  return 0;
}


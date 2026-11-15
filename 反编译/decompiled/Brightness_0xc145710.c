/* Brightness @ 0xc145710 */

undefined4 Brightness(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x3c) = param_2;
  *(undefined1 *)(param_4 + 0x3c) = param_3;
  return 1;
}


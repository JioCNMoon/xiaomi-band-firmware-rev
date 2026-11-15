/* is_array @ 0xc31d486 */

undefined4 is_array(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  *param_3 = unaff_r4;
  param_3[2] = param_2;
  param_3[5] = param_4;
  *(undefined1 *)(param_3 + 6) = *(undefined1 *)(unaff_r7 * 0x1000 + 0x30);
  return 0;
}


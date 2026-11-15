/* get_type_of_all_list @ 0xc61e870 */

undefined4
get_type_of_all_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  uint unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return param_1;
  }
  *(byte *)(unaff_r4 + 6) = *(byte *)(unaff_r4 + 6) | (byte)(1 << (unaff_r5 & 0xff));
  return param_4;
}


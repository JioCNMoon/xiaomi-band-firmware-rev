/* png_handle_zTXt @ 0xc16c624 */

uint png_handle_zTXt(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char in_OV;
  
  param_3 = param_3 >> 10;
  if (in_OV == '\0') {
    param_3 = 0xffffffff;
  }
  return param_3;
}


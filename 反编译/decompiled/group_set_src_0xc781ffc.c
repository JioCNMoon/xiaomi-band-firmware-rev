/* group_set_src @ 0xc781ffc */

void group_set_src(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r6;
  
  param_1[0x23] = param_2;
  param_1[0x24] = param_3;
  param_1[0x26] = unaff_r6;
  *param_1 = param_4;
  return;
}


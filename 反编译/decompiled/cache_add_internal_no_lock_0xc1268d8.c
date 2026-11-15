/* cache_add_internal_no_lock @ 0xc1268d8 */

void cache_add_internal_no_lock(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  
  uVar1 = param_3[2];
  param_3[2] = unaff_r4;
  param_3[3] = param_1 ^ param_4 ^ param_4 >> 8;
  *param_3 = param_3[1];
  param_3[1] = uVar1;
  return;
}


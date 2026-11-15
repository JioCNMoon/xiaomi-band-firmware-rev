// get_focus_cb @ 0xc7ef34c  (FUN_0c3a2658)

undefined4 * get_focus_cb(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  set_group();
  *param_1 = 0x2cda6d3c;
  param_1[2] = 0x2cda6da4;
  uVar1 = *param_3;
  *param_3 = 0;
  param_1[0x61] = uVar1;
  param_1[0x62] = 0;
  return param_1;
}



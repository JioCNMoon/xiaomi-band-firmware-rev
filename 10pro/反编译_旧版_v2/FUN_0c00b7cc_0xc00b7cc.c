// FUN_0c00b7cc @ 0xc00b7cc  (FUN_0c3a2658)

void FUN_0c00b7cc(float param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
       undefined4 param_6,undefined4 param_7)

{
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s12;
  
  if (-1 < (int)((uint)(*(float *)(param_4 + 0xb28) < -200.0) << 0x1f)) {
    switch_watchface_slot_item(param_4,0,param_6,param_7,param_7);
    switch_watchface_slot_item(extraout_s1,param_4,1);
    switch_watchface_slot_item(extraout_s2,param_4,2);
    param_2 = extraout_s1_00;
    param_3 = extraout_s2_00;
    param_1 = extraout_s12;
  }
  *(char *)(param_4 + 0xd00) = *(char *)(param_4 + 0xd00) + '\x01';
  *(float *)(param_4 + 0xb28) = param_1;
  *(undefined4 *)(param_4 + 0xb2c) = param_2;
  *(undefined4 *)(param_4 + 0xb30) = param_3;
  return;
}



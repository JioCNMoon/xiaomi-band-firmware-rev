// create_user_dir @ 0xc97db1e  (FUN_0c3a2658)

void create_user_dir(byte param_1,undefined4 param_2,uint param_3)

{
  uint auStack_20 [3];
  undefined4 uStack_14;
  
  auStack_20[0] = param_3 & 0xff;
  auStack_20[2] = (uint)param_1;
  auStack_20[1] = 0;
  uStack_14 = 0;
  try_set_default_watchface(param_3,9,param_3,auStack_20);
  return;
}



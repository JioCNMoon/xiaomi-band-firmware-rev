// handle_sport_pre_response_cb @ 0xc5accd4  (FUN_0c3a2658)

void handle_sport_pre_response_cb
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cbe7d80,0x2cbe6f9c,0x2cd3e7e8,param_4);
  iVar1 = *(int *)(param_1 + 0xc);
  func_0x0c4c7ba8(*(undefined4 *)(iVar1 + 0x48));
  sport_subscribe_gps_uorb_data(iVar1);
  return;
}



// timeout_detect_cb @ 0xc5acd04  (FUN_0c3a2658)

void timeout_detect_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cbe7da4,0x2cbe6f9c,0x2cd3e7b4,param_4);
  func_0x0c5ac0f4();
  iVar1 = func_0x0c4c8310(param_1);
  *(undefined4 *)(iVar1 + 0x44) = 1;
  sport_subscribe_gps_uorb_data();
  return;
}



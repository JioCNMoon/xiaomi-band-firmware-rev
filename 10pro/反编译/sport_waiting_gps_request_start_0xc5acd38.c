// sport_waiting_gps_request_start @ 0xc5acd38  (FUN_0c3a2658)

void sport_waiting_gps_request_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cbe7dc0,0x2cbe6f9c,0x2cd3e780,param_4);
  func_0x0c5ac0f4();
  iVar1 = func_0x0c4c8310(param_1);
  *(undefined4 *)(iVar1 + 0x44) = 3;
  *(undefined1 *)(iVar1 + 0x41) = 0;
  sport_subscribe_gps_uorb_data();
  return;
}



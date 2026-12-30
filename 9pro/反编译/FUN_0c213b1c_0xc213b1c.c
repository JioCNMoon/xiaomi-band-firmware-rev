// FUN_0c213b1c @ 0xc213b1c  (thumb)

void FUN_0c213b1c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c698884,0x2c69902c,0x2c699098);
  uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,0x2c62996e,param_2 != 0,0,0)
  ;
  test_server_phy_read_callback(uVar1,param_2);
  uVar1 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(uVar1,0x2c6957e7);
  watch_sport_swim_outdoor(uVar1,0,2,0,0x98);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1baf58(uVar2,0x130,0x27d1);
  get_connect_state(uVar2,0);
  uVar3 = FUN_0c0645e0(0x2c6988a2);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c1baf58(uVar1,1,0x43);
  vibrate_custom_timer_cb(uVar1,0x2c62996e);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,0);
  return;
}



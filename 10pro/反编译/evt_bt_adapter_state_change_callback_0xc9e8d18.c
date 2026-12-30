// evt_bt_adapter_state_change_callback @ 0xc9e8d18  (thumb)

undefined4 evt_bt_adapter_state_change_callback(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  func_0x0ca00148(uVar1,&iStack_20);
  FUN_0c60a3cc(param_1,0);
  FUN_0c609dbc(param_1,extraout_r1,iStack_20,iStack_20 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9884);
  FUN_0c609dbc(param_1,extraout_r1_00,iStack_18,iStack_18 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9888);
  FUN_0c609dbc(param_1,extraout_r1_01,iStack_1c,iStack_1c >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb988c);
  FUN_0c609dbc(param_1,extraout_r1_02,iStack_14,iStack_14 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9890);
  return 1;
}



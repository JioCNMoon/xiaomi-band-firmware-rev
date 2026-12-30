// handle_fw_dfu_ctrl_req @ 0xc9e8b48  (thumb)

undefined4 handle_fw_dfu_ctrl_req(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 uStack_14;
  char cStack_12;
  char cStack_11;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  func_0x0ca011b8(uVar1,&uStack_14);
  FUN_0c60a3cc(param_1,0,3);
  FUN_0c609dbc(param_1,extraout_r1,uStack_14,0);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc06084);
  FUN_0c609dbc(param_1,extraout_r1_00,(int)cStack_12,(int)cStack_12 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbdc0d0);
  FUN_0c609dbc(param_1,extraout_r1_01,(int)cStack_11,(int)cStack_11 >> 0x1f);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cbe3cf8);
  return 1;
}



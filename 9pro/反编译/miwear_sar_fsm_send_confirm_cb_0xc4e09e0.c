// miwear_sar_fsm_send_confirm_cb @ 0xc4e09e0  (thumb)

void miwear_sar_fsm_send_confirm_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  
  uStack_14 = func_0x0c4e4a44();
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c068350(&uStack_38,0x20,0x2c7bb464,uStack_14);
  uStack_18 = func_0x0c434888(&uStack_38);
  if (0x14 < uStack_18) {
    func_0x0c4e4dc0(0x2c7bb4b0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc33c,0x2b);
  }
  uStack_c = 1;
  for (iStack_10 = 0; iStack_10 + 6U < uStack_18; iStack_10 = iStack_10 + 1) {
    uStack_c = uStack_c * 10;
  }
  func_0x0c068350(param_2,param_3,0x2c7bb4f0,0x2c7bb4e8,param_1,uStack_14 / uStack_c);
  return;
}



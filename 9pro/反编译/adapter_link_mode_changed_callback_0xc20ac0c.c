// adapter_link_mode_changed_callback @ 0xc20ac0c  (thumb)

void adapter_link_mode_changed_callback
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = *param_3;
  func_0x0c06b0e8(6,0x2c695a2d,0x2c695608,0x2c696ac9,uVar1);
  param_3[8] = 5;
  param_3[9] = 0;
  if (param_4 == 0) {
    adapter_discovery_state_changed_callback(param_3);
    btm_ble_get_address();
  }
  else {
    func_0x0c06b0e8(6,0x2c695a60,0x2c695608,0x2c696ac9,uVar1);
  }
  return;
}



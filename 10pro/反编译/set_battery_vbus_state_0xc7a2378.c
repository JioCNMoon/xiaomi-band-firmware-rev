// set_battery_vbus_state @ 0xc7a2378  (FUN_0c3a2658)

undefined4
set_battery_vbus_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  func_0x0c7a1978(3,0x2cc887e0,0x2cc887c4,0x157,param_4);
  return 0;
}



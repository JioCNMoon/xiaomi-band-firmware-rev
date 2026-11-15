/* set_battery_vbus_state @ 0xc7a2378 */

undefined4 set_battery_vbus_state(int param_1,undefined4 param_2)

{
  if (-1 < *(char *)(param_1 + 0x13)) {
    func_0x0c7a5d84(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),param_1,param_2);
    return 1;
  }
  func_0x0c7a19cc(3,uRam0c7a23b8,uRam0c7a23b4,0x14b);
  return 0;
}


/* get_battery_temp @ 0xc7a23ca */

undefined4 get_battery_temp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  func_0x0c7a19cc(3,uRam0c7a23f0,uRam0c7a23ec,0x157,param_4);
  return 0;
}


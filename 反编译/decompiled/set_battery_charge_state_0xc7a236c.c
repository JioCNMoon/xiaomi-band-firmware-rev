/* set_battery_charge_state @ 0xc7a236c */

undefined4
set_battery_charge_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r4;
  if (param_1 == 0) {
    func_0x0c7a19cc(3,uRam0c7a23bc,uRam0c7a23b4,0x14b,param_4);
  }
  else {
    if (-1 < *(char *)(param_1 + 0x13)) {
      func_0x0c7a5d84(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),param_1,param_2,param_3);
      return 1;
    }
    func_0x0c7a19cc(3,uRam0c7a23b8,uRam0c7a23b4,0x14b,param_4);
  }
  return 0;
}


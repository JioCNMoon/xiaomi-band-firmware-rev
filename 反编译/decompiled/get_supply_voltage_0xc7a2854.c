/* get_supply_voltage @ 0xc7a2854 */

undefined4 get_supply_voltage(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r4;
  if (param_1 != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc);
  }
  func_0x0c7a19cc(3,uRam0c7a287c,uRam0c7a2878,0x1c8,param_4);
  return 0;
}


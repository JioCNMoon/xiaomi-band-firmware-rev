/* power_on @ 0xc568e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void power_on(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = param_3;
  param_2[1] = param_4;
  func_0x0c125c8c(_DAT_0c568e20,param_2 + 2);
  return;
}


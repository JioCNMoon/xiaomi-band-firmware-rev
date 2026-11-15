/* enable_charger @ 0xc7a2804 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enable_charger(undefined4 param_1,int *param_2)

{
  if (*(code **)(*param_2 + 0x10) == _DAT_0c7a284c) {
    func_0x0c7a113c(param_1,param_2[2]);
    return;
  }
  (**(code **)(*param_2 + 0x10))();
  return;
}


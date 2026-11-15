// hal_norflash_erase_suspend @ 0xc3094bc  (FUN_0c3a2658)

undefined4 * hal_norflash_erase_suspend(undefined4 *param_1)

{
  *param_1 = 0x2cd007b8;
  func_0x0c150fa0(param_1 + 2);
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}



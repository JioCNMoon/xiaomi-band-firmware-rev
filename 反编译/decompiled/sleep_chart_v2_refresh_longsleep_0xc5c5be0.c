/* sleep_chart_v2_refresh_longsleep @ 0xc5c5be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_chart_v2_refresh_longsleep(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  func_0x0c130d74(7,_DAT_0c5c5c04,uVar1);
  (**(code **)(**(int **)(unaff_r4 + 0x28) + 0x20))(*(int **)(unaff_r4 + 0x28),param_2);
  return;
}


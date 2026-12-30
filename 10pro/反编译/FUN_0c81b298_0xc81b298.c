// FUN_0c81b298 @ 0xc81b298  (thumb)

void FUN_0c81b298(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    FUN_0c859ce8(iVar1);
    FUN_0c688864(iVar1,0x28);
  }
  if (*(int *)(*(int *)(param_1 + 100) + 0xa4) != 0) {
    FUN_0c851a98(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
    FUN_0c7a23a0(*(undefined4 *)(*(int *)(param_1 + 100) + 0xa4),0);
    set_charger_cutoff_current(*(undefined4 *)(*(int *)(param_1 + 100) + 0xa4));
    get_battery_present(*(undefined4 *)(*(int *)(param_1 + 100) + 0xa4));
    get_battery_capacity(*(undefined4 *)(*(int *)(param_1 + 100) + 0xa4));
    *(undefined4 *)(*(int *)(param_1 + 100) + 0xa4) = 0;
  }
  return;
}



// update_hr_recomend_value @ 0xc89ca50  (FUN_0c3a2658)

undefined4 update_hr_recomend_value(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  func_0x0c894790(*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48);
  return 0;
}



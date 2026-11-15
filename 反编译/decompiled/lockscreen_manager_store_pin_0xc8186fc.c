/* lockscreen_manager_store_pin @ 0xc8186fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lockscreen_manager_store_pin(int *param_1)

{
  int iVar1;
  
  param_1[0x50] = (int)param_1;
  if (*(code **)(*param_1 + 0x28) == _DAT_0c818748) {
    iVar1 = param_1[0x19];
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x28))();
  }
  func_0x0c2239e8(*(undefined4 *)(iVar1 + 0x18),param_1 + 0x50);
  func_0x0c223bd8(param_1 + 0x50,uRam0c81874c,1000,0,1000,0);
  return;
}


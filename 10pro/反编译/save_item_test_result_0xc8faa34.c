// save_item_test_result @ 0xc8faa34  (FUN_0c3a2658)

void save_item_test_result(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cbab0a0,param_3,param_2,param_4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 0x280) = (char)iVar1;
  return;
}



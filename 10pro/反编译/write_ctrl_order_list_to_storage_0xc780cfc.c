// write_ctrl_order_list_to_storage @ 0xc780cfc  (FUN_0c3a2658)

void write_ctrl_order_list_to_storage(undefined4 param_1,uint param_2)

{
  bool bVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  func_0x0c141fe0(1,&uStack_20);
  bVar1 = CARRY4(param_2 / 1000,uStack_20);
  uStack_20 = param_2 / 1000 + uStack_20;
  iStack_18 = (param_2 % 1000) * 1000000 + iStack_18;
  iStack_1c = iStack_1c + (uint)bVar1;
  if (999999999 < iStack_18) {
    bVar1 = 0xfffffffe < uStack_20;
    uStack_20 = uStack_20 + 1;
    iStack_1c = iStack_1c + (uint)bVar1;
    iStack_18 = iStack_18 + -1000000000;
  }
  func_0x0c12a3b0(param_1,&uStack_20);
  return;
}



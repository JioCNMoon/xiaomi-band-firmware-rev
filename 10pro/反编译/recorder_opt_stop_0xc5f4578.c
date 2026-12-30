// recorder_opt_stop @ 0xc5f4578  (thumb)

undefined4
recorder_opt_stop(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c110a98(0x20124dfc,0x16,0x1b6,param_4,param_4);
  if (iVar1 != -1) {
    FUN_0c112640(iVar1,param_1,param_2);
    FUN_0c0f9e48(iVar1);
    return 0;
  }
  FUN_0c5ed29c(0x2cbfe530,0x20124dfc);
  FUN_0c0f9e48(0xffffffff);
  return 0;
}



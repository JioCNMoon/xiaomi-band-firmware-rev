// FUN_0c0f041c @ 0xc0f041c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f041c(int *param_1)

{
  int iVar1;
  
  fail_quit_timer_cb();
  (**(code **)(param_1[0xb] + 0x78))();
  FUN_0c0961e8(param_1[9],&UNK_0c16f775);
  FUN_0c0961e8(param_1[8],&UNK_0c16f775);
  FUN_0c0961e8(param_1[7],&UNK_0c16f775);
  FUN_0c0961e8(param_1[10],&UNK_0c16f775);
  FUN_0c09996e(_alipay_index_0_key);
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790(param_1);
  return 0;
}



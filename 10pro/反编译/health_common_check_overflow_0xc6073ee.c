// health_common_check_overflow @ 0xc6073ee  (FUN_0c3a2658)

undefined4 health_common_check_overflow(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  func_0x0c129854(0x20125544);
  uStack_14 = 0x67;
  func_0x0c1298c8(0x20125544,&uStack_14);
  func_0x0c129a10(0x20125550,0x20125544,&UNK_0c6c7161,param_1);
  return 0;
}



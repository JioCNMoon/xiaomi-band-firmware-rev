// sport_set_algo_stop_args @ 0xc5a9ed0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_set_algo_stop_args
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  
  sVar1 = sRam200dc14c;
  *_FUN_0c5a9efc = param_2;
  if (sVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cbe6ff0,0x2cbe6f9c,0x2cd3e280,param_4);
  func_0x0c4c8db0(0x200dc14c,0x2cd3e2b0,0x68);
  return;
}



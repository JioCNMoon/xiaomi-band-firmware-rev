// sport_set_algo_start_cfg @ 0xc5a9d4c  (FUN_0c3a2658)

void sport_set_algo_start_cfg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(6,0x2cbe1b7c,0x2cbe24b8,0x2cd3e220,param_4);
  if (param_1 != 0) {
    uRam2011fa1c = 0;
    sport_set_algo_target(param_1);
  }
  return;
}



// pump_algo_update @ 0xc7a2ac4  (FUN_0c3a2658)

undefined4 pump_algo_update(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88a7c,0x23f);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 0x2c))();
      return uVar1;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88a7c,0x23f);
  }
  return 0;
}



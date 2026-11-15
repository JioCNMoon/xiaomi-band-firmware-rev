// charger_timer_stop @ 0xc7a22b0  (FUN_0c3a2658)

undefined4 charger_timer_stop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + 0x10) + 8))();
    return uVar1;
  }
  func_0x0c7a1978(3,0x2cc885e4,0x2cc88784,0x138,param_4);
  return 0;
}



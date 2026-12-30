// enable_charger @ 0xc7a2804  (thumb)

undefined4 enable_charger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc);
  }
  FUN_0c7a1978(3,0x2cc885e4,0x2cc88928,0x1c8,param_4);
  return 0;
}



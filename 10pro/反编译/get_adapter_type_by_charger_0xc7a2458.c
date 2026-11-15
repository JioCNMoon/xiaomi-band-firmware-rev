// get_adapter_type_by_charger @ 0xc7a2458  (FUN_0c3a2658)

undefined4
get_adapter_type_by_charger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0x40);
  }
  func_0x0c7a1978(3,0x2cc887e0,0x2cc8887c,0x18d,param_4);
  return 0;
}



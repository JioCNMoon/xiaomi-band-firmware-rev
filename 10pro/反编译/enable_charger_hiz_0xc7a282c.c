// enable_charger_hiz @ 0xc7a282c  (FUN_0c3a2658)

undefined4 enable_charger_hiz(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  func_0x0c7a1978(3,0x2cc885e4,0x2cc8894c,0x1ce,param_4);
  return 0;
}



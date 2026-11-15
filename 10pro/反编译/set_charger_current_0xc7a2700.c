// set_charger_current @ 0xc7a2700  (FUN_0c3a2658)

undefined4 * set_charger_current(undefined4 *param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc888ec,0x1b1);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (*(code **)(*param_2 + 8) == (code *)&UNK_0c861949) {
    FUN_0c7a10e8(param_1,param_2[2]);
    return param_1;
  }
  (**(code **)(*param_2 + 8))();
  return param_1;
}



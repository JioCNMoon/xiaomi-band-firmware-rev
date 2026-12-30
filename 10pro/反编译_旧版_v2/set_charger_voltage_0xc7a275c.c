// set_charger_voltage @ 0xc7a275c  (FUN_0c3a2658)

undefined4 *
set_charger_voltage(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc888fc,0x1b9,param_4);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (*(code **)(*param_2 + 0xc) == (code *)&UNK_0c861959) {
    FUN_0c7a10e8(param_1,param_2[2]);
    return param_1;
  }
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}



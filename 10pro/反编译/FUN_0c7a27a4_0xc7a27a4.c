// FUN_0c7a27a4 @ 0xc7a27a4  (thumb)

undefined4 * FUN_0c7a27a4(undefined4 *param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88910,0x1c1);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (*(code **)(*param_2 + 0x10) == (code *)&UNK_0c861969) {
    TurningOn(param_1,param_2[2]);
    return param_1;
  }
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}



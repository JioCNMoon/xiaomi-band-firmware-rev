// FUN_0c1418d4 @ 0xc1418d4  (thumb)

void FUN_0c1418d4(uint param_1,uint *param_2)

{
  param_2[1] = 0;
  *param_2 = param_1 / 10;
  param_2[2] = (param_1 + (param_1 / 10) * 0xfff6 & 0xffff) * 100000;
  return;
}



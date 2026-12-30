// FUN_0c0f7508 @ 0xc0f7508  (thumb)

uint FUN_0c0f7508(int param_1,uint param_2,uint param_3,uint param_4)

{
  param_3 = param_3 ^ param_2;
  for (; param_4 <= param_2; param_2 = param_2 - param_4) {
    param_3 = param_3 ^ (param_3 >> 2) + param_3 * 0x20 + (uint)*(byte *)(param_1 + -1 + param_2);
  }
  return param_3;
}



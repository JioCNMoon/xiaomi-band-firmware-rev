// FUN_0c089924 @ 0xc089924  (thumb)

int FUN_0c089924(int param_1,byte *param_2,byte *param_3)

{
  for (; (((param_3 < param_2 && (param_1 = (uint)*param_3 + param_1 * 0x21, param_3 + 1 < param_2))
          && (param_1 = (uint)param_3[1] + param_1 * 0x21, param_3 + 2 < param_2)) &&
         (param_1 = (uint)param_3[2] + param_1 * 0x21, param_3 + 3 < param_2));
      param_3 = param_3 + 4) {
    param_1 = (uint)param_3[3] + param_1 * 0x21;
  }
  return param_1;
}



/* AKBJ @ 0xc0f8baa */

uint AKBJ(uint param_1,undefined4 param_2,ushort *param_3,int param_4)

{
  do {
    if (*param_3 == param_1) {
      return param_4 + 0x80U & 0xffff;
    }
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
  } while (param_4 != 0x80);
  return 0;
}


// weatherCurrentChanceOfRain @ 0xc06b552  (FUN_0c3a2658)

void weatherCurrentChanceOfRain(int param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    iVar1 = param_3 + -0x10000;
    psVar2 = (short *)(param_1 + -2);
    do {
      psVar2 = psVar2 + 1;
      *psVar2 = (short)((param_3 * *psVar2 >> 0xf) + 1 >> 1);
      param_3 = param_3 + ((param_3 * iVar1 >> 0xf) + 1 >> 1);
    } while ((short *)(param_1 + -4 + param_2 * 2) != psVar2);
  }
  *(short *)(param_1 + (param_2 + 0x7fffffff) * 2) =
       (short)((param_3 * *(short *)(param_1 + (param_2 + 0x7fffffff) * 2) >> 0xf) + 1 >> 1);
  return;
}



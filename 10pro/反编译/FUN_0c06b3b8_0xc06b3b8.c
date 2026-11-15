// FUN_0c06b3b8 @ 0xc06b3b8  (FUN_0c3a2658)

int FUN_0c06b3b8(int param_1,int param_2,uint param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short *in_r12;
  
  psVar1 = (short *)(param_2 + -2);
  psVar2 = in_r12 + param_4;
  do {
    in_r12 = in_r12 + 1;
    psVar1 = psVar1 + 1;
    param_1 = param_1 + ((int)*in_r12 * (int)*psVar1 >> (param_3 & 0xff));
  } while (psVar2 != in_r12);
  return param_1;
}



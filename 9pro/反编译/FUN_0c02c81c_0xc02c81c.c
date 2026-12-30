// FUN_0c02c81c @ 0xc02c81c  (thumb)

int FUN_0c02c81c(int param_1,int param_2,uint param_3,int param_4)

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



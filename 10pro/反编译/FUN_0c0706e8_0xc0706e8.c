// FUN_0c0706e8 @ 0xc0706e8  (FUN_0c3a2658)

int FUN_0c0706e8(int param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_4 + -2);
  psVar1 = (short *)(param_2 + -2);
  do {
    psVar2 = psVar2 + 1;
    psVar1 = psVar1 + 1;
    param_1 = (int)*psVar2 * (int)*psVar1 + param_1;
  } while (psVar2 != (short *)(param_3 + -2));
  return param_1;
}



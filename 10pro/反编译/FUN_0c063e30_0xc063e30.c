// FUN_0c063e30 @ 0xc063e30  (FUN_0c3a2658)

void FUN_0c063e30(int param_1,int param_2,int param_3,short param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  if (0 < param_5) {
    psVar3 = (short *)(param_2 + -2);
    psVar4 = (short *)(param_3 + -2);
    psVar1 = (short *)(param_1 + -2);
    psVar2 = psVar3 + param_5;
    do {
      psVar3 = psVar3 + 1;
      psVar4 = psVar4 + 1;
      psVar1 = psVar1 + 1;
      *psVar1 = *psVar3 + (short)((int)(short)(*psVar4 - *psVar3) * (int)param_4 >> 2);
    } while (psVar2 != psVar3);
  }
  return;
}



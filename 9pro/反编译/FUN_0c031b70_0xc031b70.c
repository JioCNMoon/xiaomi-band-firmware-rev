// FUN_0c031b70 @ 0xc031b70  (thumb)

longlong FUN_0c031b70(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  if (0 < param_3) {
    lVar1 = 0;
    psVar3 = (short *)(param_1 + -2);
    psVar2 = (short *)(param_2 + -2);
    psVar4 = psVar3 + param_3;
    do {
      psVar3 = psVar3 + 1;
      psVar2 = psVar2 + 1;
      lVar1 = (int)*psVar3 * (int)*psVar2 + lVar1;
    } while (psVar4 != psVar3);
    return lVar1;
  }
  return 0;
}



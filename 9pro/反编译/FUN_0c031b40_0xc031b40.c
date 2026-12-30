// FUN_0c031b40 @ 0xc031b40  (thumb)

int FUN_0c031b40(int param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  
  if (0 < param_3) {
    iVar1 = 0;
    psVar3 = (short *)(param_1 + -2);
    psVar2 = (short *)(param_2 + -2);
    do {
      psVar3 = psVar3 + 1;
      psVar2 = psVar2 + 1;
      iVar1 = (int)*psVar3 * (int)*psVar2 + iVar1;
    } while (psVar3 != (short *)(param_1 + param_3 * 2 + -2));
    return iVar1;
  }
  return 0;
}



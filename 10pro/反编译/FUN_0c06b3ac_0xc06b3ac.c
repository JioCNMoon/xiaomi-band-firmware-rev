// FUN_0c06b3ac @ 0xc06b3ac  (thumb)

int FUN_0c06b3ac(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  if (0 < param_4) {
    iVar1 = 0;
    psVar4 = (short *)(param_1 + -2);
    psVar2 = (short *)(param_2 + -2);
    psVar3 = psVar4 + param_4;
    do {
      psVar4 = psVar4 + 1;
      psVar2 = psVar2 + 1;
      iVar1 = iVar1 + ((int)*psVar4 * (int)*psVar2 >> (param_3 & 0xff));
    } while (psVar3 != psVar4);
    return iVar1;
  }
  return 0;
}



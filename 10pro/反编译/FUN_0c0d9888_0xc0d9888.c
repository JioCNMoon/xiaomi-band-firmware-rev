// FUN_0c0d9888 @ 0xc0d9888  (FUN_0c3a2658)

void FUN_0c0d9888(int param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  
  iVar4 = 0;
  do {
    param_2[iVar4] = *(short *)(param_1 + iVar4 * 2);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 7);
  psVar2 = param_2;
  psVar3 = param_2 + 6;
  do {
    psVar5 = psVar2;
    sVar1 = *psVar5;
    psVar2 = psVar5 + 1;
    if (*psVar2 < sVar1) {
      *psVar5 = *psVar2;
      *psVar2 = sVar1;
    }
  } while ((psVar2 != psVar3) || (psVar2 = param_2, psVar3 = psVar5, psVar5 != param_2));
  return;
}



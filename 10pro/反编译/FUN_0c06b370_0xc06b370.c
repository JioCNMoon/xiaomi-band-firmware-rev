// FUN_0c06b370 @ 0xc06b370  (FUN_0c3a2658)

void FUN_0c06b370(int *param_1,int param_2,int param_3,short *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int *piVar5;
  
  if (0 < param_5) {
    psVar4 = (short *)(param_3 + -2);
    iVar2 = *param_1;
    piVar5 = (int *)(param_2 + -4);
    psVar3 = psVar4 + param_5;
    do {
      psVar4 = psVar4 + 1;
      iVar2 = iVar2 + *psVar4 * 0x100;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar2;
      iVar1 = iVar2 * 4;
      iVar2 = (int)((uint6)((int6)iVar1 * (int6)*param_4 + (int6)param_1[1] * 0x10000) >> 0x10);
      *param_1 = iVar2;
      param_1[1] = (int)((ulonglong)((longlong)iVar1 * (longlong)param_4[1]) >> 0x10);
    } while (psVar4 != psVar3);
  }
  return;
}



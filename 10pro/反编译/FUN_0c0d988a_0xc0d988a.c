// FUN_0c0d988a @ 0xc0d988a  (FUN_0c3a2658)

void FUN_0c0d988a(int param_1,short *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  do {
    param_2[param_4] = *(short *)(param_1 + param_4 * 2);
    param_4 = param_4 + 1;
  } while (param_4 != 7);
  psVar2 = param_2;
  psVar3 = param_2 + 6;
  do {
    psVar4 = psVar2;
    sVar1 = *psVar4;
    psVar2 = psVar4 + 1;
    if (*psVar2 < sVar1) {
      *psVar4 = *psVar2;
      *psVar2 = sVar1;
    }
  } while ((psVar2 != psVar3) || (psVar2 = param_2, psVar3 = psVar4, psVar4 != param_2));
  return;
}



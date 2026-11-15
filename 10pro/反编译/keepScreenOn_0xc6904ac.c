// keepScreenOn @ 0xc6904ac  (FUN_0c3a2658)

void keepScreenOn(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  
  for (iVar2 = param_4; iVar2 < *(int *)(param_1 + 0x780); iVar2 = iVar2 + 1) {
    *(int *)(param_3 + iVar2 * 4) = param_4;
  }
  puVar1 = (uint *)(param_2 + -4);
  piVar3 = (int *)(param_1 + -4);
  psVar4 = (short *)(param_1 + 0x500);
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x784); iVar2 = iVar2 + 1) {
    puVar1 = puVar1 + 1;
    iVar5 = piVar3[1];
    *(int *)(param_3 + iVar5 * 4) =
         (int)*psVar4 * ((int)*puVar1 >> 0xf) +
         ((int)((int)*psVar4 * (*puVar1 & 0x7fff) + 0x4000) >> 0xf) + *(int *)(param_3 + iVar5 * 4);
    *(int *)(param_3 + piVar3[0xa1] * 4) =
         (int)psVar4[0xa0] * ((int)*puVar1 >> 0xf) +
         ((int)((int)psVar4[0xa0] * (*puVar1 & 0x7fff) + 0x4000) >> 0xf) +
         *(int *)(param_3 + piVar3[0xa1] * 4);
    piVar3 = piVar3 + 1;
    psVar4 = psVar4 + 1;
  }
  return;
}



// FUN_0cb53a74 @ 0xcb53a74  (thumb)

void FUN_0cb53a74(int param_1,int param_2,int param_3,short param_4)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  psVar1 = (short *)(param_1 + -2);
  for (sVar3 = 0; sVar3 < param_2; sVar3 = sVar3 + 1) {
    psVar4 = (short *)(param_3 + -2);
    psVar5 = psVar1 + 3;
    do {
      psVar1 = psVar1 + 1;
      psVar4 = psVar4 + 1;
      iVar2 = (int)param_4 * (int)*psVar4 + (int)*psVar1;
      if (0x7ffe < iVar2) {
        iVar2 = 0x7fff;
      }
      if (iVar2 < -0x8000) {
        iVar2 = -0x8000;
      }
      *psVar1 = (short)iVar2;
    } while (psVar1 != psVar5);
  }
  return;
}



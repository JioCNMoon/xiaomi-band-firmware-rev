/* CyK @ 0xc06723c */

void CyK(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  
  pcVar2 = (char *)(param_1 + 0x5e);
  while ((int)(pcVar2 + (-0xab2 - unaff_r4)) < *(int *)(unaff_r4 + 0x914)) {
    iVar1 = unaff_r6[1] * 5;
    iVar3 = unaff_r7 + iVar1;
    *(short *)(param_2 + 0x60) = (short)((int)*(char *)(unaff_r7 + iVar1) << 7);
    *(short *)(param_2 + 0x62) = (short)((int)*(char *)(iVar3 + 1) << 7);
    *(short *)(param_2 + 100) = (short)((int)*(char *)(iVar3 + 2) << 7);
    *(short *)(param_2 + 0x66) = (short)((int)*(char *)(iVar3 + 3) << 7);
    *(short *)(param_2 + 0x68) = (short)((int)*(char *)(iVar3 + 4) << 7);
    pcVar2 = unaff_r6;
    param_2 = param_2 + 10;
    unaff_r6 = unaff_r6 + 1;
  }
  *(int *)(unaff_r5 + 0x88) = (int)*(short *)(iRam0c067280 + *(char *)(unaff_r4 + 0xad1) * 2);
  return;
}


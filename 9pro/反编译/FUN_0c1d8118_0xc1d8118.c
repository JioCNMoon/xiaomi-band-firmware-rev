// FUN_0c1d8118 @ 0xc1d8118  (thumb)

void FUN_0c1d8118(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  short sVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  short *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int in_r12;
  int in_lr;
  
  *param_3 = in_r12 / 10 >> 5;
  iRam200bfbdc = (*(int *)(unaff_r7 + 4) * in_lr + param_1 * unaff_r4) / 10 >> 5;
  iVar1 = unaff_r9 * iRam200bfbdc - iRam200bfc14 * unaff_r5;
  iVar3 = unaff_r9 * iRam200bfc14 + iRam200bfbdc * unaff_r5;
  uRam200a1cdc = param_2;
  if (unaff_r8 == 0x100) {
    *unaff_r6 = *unaff_r10 + (short)(iVar1 >> 10);
    sVar2 = unaff_r10[1] + (short)(iVar3 >> 10);
  }
  else {
    *unaff_r6 = *unaff_r10 + (short)(iVar1 * unaff_r8 >> 0x12);
    sVar2 = unaff_r10[1] + (short)(iVar3 * unaff_r8 >> 0x12);
  }
  unaff_r6[1] = sVar2;
  return;
}



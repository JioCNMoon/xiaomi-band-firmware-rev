// FUN_0c1d813a @ 0xc1d813a  (thumb)

void FUN_0c1d813a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  short sVar2;
  int unaff_r5;
  int iVar3;
  short *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  
  *param_4 = param_2;
  iVar1 = unaff_r9 * iRam200bfbdc - iRam200bfc14 * unaff_r5;
  iVar3 = unaff_r9 * iRam200bfc14 + iRam200bfbdc * unaff_r5;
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



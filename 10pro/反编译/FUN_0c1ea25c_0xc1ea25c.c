// FUN_0c1ea25c @ 0xc1ea25c  (thumb)

void FUN_0c1ea25c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  
  psVar1 = (short *)((int)unaff_r5 + 0xe);
  do {
    psVar1 = psVar1 + 1;
    param_4 = param_4 + 1;
    if (*psVar1 == 0x75) {
      unaff_r11 = 1;
      break;
    }
  } while (param_3 != param_4);
  *(undefined4 *)(param_1 + 0x14) = unaff_r11;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (unaff_r8 == -1) {
    *(int *)(unaff_r6 + 0x20) = param_1;
  }
  if ((0xfffffff4 < unaff_r9) && (iVar2 = *unaff_r10, *unaff_r10 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return;
}



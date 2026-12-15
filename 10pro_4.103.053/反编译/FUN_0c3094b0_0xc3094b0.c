// FUN_0c3094b0 @ 0xc3094b0  (thumb)

void FUN_0c3094b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(param_3 * 4 + 0x2cd9d924);
  *(undefined4 *)(unaff_r5 + 4) = 0xc30844d;
  if (*(int *)(unaff_r4 + 0x54) == 0) {
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(unaff_r4 + 0x78);
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = 1;
  return;
}



// FUN_0c261a1c @ 0xc261a1c  (thumb)

void FUN_0c261a1c(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  
  dateMonthLow();
  *unaff_r5 = 0;
  uRam200cd854 = 0;
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c2611a0(*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 4));
    FUN_0c070790(*(undefined4 *)(unaff_r4 + 0x38));
  }
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  FUN_0c06b0e8(6,0x2c6b52c6,0x2c6bf31a,0x2c6b6cb4);
  return;
}



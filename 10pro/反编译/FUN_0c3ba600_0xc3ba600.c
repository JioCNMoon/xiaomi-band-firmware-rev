// FUN_0c3ba600 @ 0xc3ba600  (thumb)

void FUN_0c3ba600(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  FUN_0c3b25d4(*(undefined4 *)(unaff_r4 + 4));
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  }
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  FUN_0c130d20(6,0x2cb7a418,0x2cb7a3e0);
  return;
}



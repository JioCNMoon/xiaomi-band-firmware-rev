// FUN_0c31ab8c @ 0xc31ab8c  (thumb)

void FUN_0c31ab8c(void)

{
  int unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  
  FUN_0c070790();
  if (*(short *)(unaff_r5 + 2) != 0) {
    if (unaff_r8 != (code *)0x0) {
      (*unaff_r8)();
    }
    FUN_0c070790();
  }
  if (*(int *)(unaff_r5 + 4) != 0) {
    if (*(int *)(unaff_r6 + 4) != 0) {
      FUN_0c070790();
    }
    FUN_0c070790(*(undefined4 *)(unaff_r5 + 4));
  }
  return;
}



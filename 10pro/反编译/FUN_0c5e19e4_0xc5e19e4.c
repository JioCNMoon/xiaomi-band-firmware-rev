// FUN_0c5e19e4 @ 0xc5e19e4  (thumb)

void FUN_0c5e19e4(void)

{
  int iVar1;
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 4) == 6) {
    iVar1 = *(int *)(unaff_r7 + 8);
    if (iVar1 == 8) {
      if (*(int *)(unaff_r7 + 0xc) != 9) {
        return;
      }
      FUN_0c5e15d4(5,4);
      if (*(int *)(unaff_r7 + 4) != 6) {
        return;
      }
      iVar1 = *(int *)(unaff_r7 + 8);
    }
    if ((iVar1 == 10) && (*(int *)(unaff_r7 + 0xc) == 9)) {
      FUN_0c5e15d4(6,4);
    }
  }
  return;
}



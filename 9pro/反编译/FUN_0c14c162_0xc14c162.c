// FUN_0c14c162 @ 0xc14c162  (thumb)

void FUN_0c14c162(void)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  char in_NG;
  
  if (in_NG != '\0') {
    if (*(int *)(unaff_r4 + 0x30) != 0) {
      FUN_0c14c0d0();
    }
    if (unaff_r8 == -1) {
      *unaff_r5 = *unaff_r5 + 1;
    }
    else {
      unaff_r5 = (int *)0x0;
    }
    *(int **)(unaff_r4 + 0x30) = unaff_r5;
  }
  return;
}



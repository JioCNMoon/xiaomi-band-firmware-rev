// FUN_0c30959c @ 0xc30959c  (thumb)

void FUN_0c30959c(void)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x78) = 3;
  if (*(char *)(unaff_r4 + 0x58) == '\0') {
    *(undefined4 *)(unaff_r5 + 4) = 0xc309179;
  }
  else {
    *(undefined4 *)(unaff_r5 + 4) = 0xc309259;
  }
  if (*(int *)(unaff_r4 + 0x54) == 0) {
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(unaff_r4 + 0x78);
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = 1;
  return;
}



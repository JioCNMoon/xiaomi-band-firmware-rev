// FUN_0c1ccc10 @ 0xc1ccc10  (thumb)

void FUN_0c1ccc10(int *param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r8;
  uint unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    in_ZR = unaff_r8 == param_1;
  }
  if (in_ZR == '\0') {
    if ((unaff_r9 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (unaff_r9 & 0x7fffffff) < (uint)(unaff_r8 == (int *)0x0)) {
      *(int **)(unaff_r4 + 0x20) = unaff_r8;
      *(uint *)(unaff_r4 + 0x24) = unaff_r9 + 0x8007fff4;
      if (0xfffffff4 < unaff_r9 + 0x8007fff4) {
        *unaff_r8 = *unaff_r8 + 1;
      }
    }
    else {
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      *(undefined4 *)(unaff_r4 + 0x24) = 0xfffffff4;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x20) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
  return;
}



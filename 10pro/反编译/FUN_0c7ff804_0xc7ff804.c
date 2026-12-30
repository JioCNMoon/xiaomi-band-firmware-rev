// FUN_0c7ff804 @ 0xc7ff804  (thumb)

void FUN_0c7ff804(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  *(undefined4 *)(unaff_r5 + 0x10) = 0;
  if (in_ZR == '\0') {
    do {
      iVar1 = *(int *)(unaff_r4 + 4);
      FUN_0c688864(unaff_r4,0x14);
      unaff_r4 = iVar1;
    } while (unaff_r6 != iVar1);
  }
  return;
}



// FUN_0c9901b4 @ 0xc9901b4  (thumb)

undefined4 FUN_0c9901b4(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(ushort *)(unaff_r5 + 8) == unaff_r8) {
      unaff_r6 = unaff_r8 + 1;
    }
  }
  else {
    unaff_r6 = unaff_r8 - 1;
  }
  *(int *)(unaff_r4 + 0x80) = unaff_r6;
  return 0;
}



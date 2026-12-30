// FUN_0c711aac @ 0xc711aac  (thumb)

void FUN_0c711aac(void)

{
  int unaff_r4;
  int unaff_r8;
  char in_ZR;
  undefined1 uStack00000026;
  
  if (in_ZR == '\0') {
    FUN_0c6427d0(0x2cc20d2c);
  }
  uStack00000026 = 100;
  FUN_0c710448();
  FUN_0c5f9cf0();
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
  FUN_0c710edc();
  FUN_0c710ea4();
  if (*(int *)(unaff_r8 + 0x98) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r8 + 0x98) = 0;
    return;
  }
  return;
}



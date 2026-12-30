// FUN_0c3bad34 @ 0xc3bad34  (thumb)

void FUN_0c3bad34(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if ((((in_ZR == '\0') && (unaff_r5 < 2)) && (unaff_r6 == 0)) && (*(int *)(unaff_r4 + 0x44) < 3)) {
    if (*(char *)(unaff_r4 + 0x14) == '\0') {
      system_cipher_wrap_digest();
    }
    return;
  }
  FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0);
  return;
}



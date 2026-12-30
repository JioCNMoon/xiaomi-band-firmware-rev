// FUN_0c3bad78 @ 0xc3bad78  (thumb)

void FUN_0c3bad78(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r5;
  *(char *)(unaff_r4 + 0x48) = (char)unaff_r5;
  FUN_0c130d20();
  if ((((cRam2010b2e8 != '\x01') && (*(int *)(unaff_r4 + 0x40) < 2)) &&
      (*(char *)(unaff_r4 + 0x48) == '\0')) && (*(int *)(unaff_r4 + 0x44) < 3)) {
    if (*(char *)(unaff_r4 + 0x14) == '\0') {
      system_cipher_wrap_digest();
    }
    return;
  }
  FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0);
  return;
}



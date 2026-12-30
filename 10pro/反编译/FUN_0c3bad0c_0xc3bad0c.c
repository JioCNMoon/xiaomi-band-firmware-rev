// FUN_0c3bad0c @ 0xc3bad0c  (thumb)

void FUN_0c3bad0c(void)

{
  int iVar1;
  int unaff_r4;
  
  FUN_0c130d20();
  if (*(char *)(unaff_r4 + 0x21) == '\0') {
    if (*(int *)(unaff_r4 + 0x10) != -1) {
      iVar1 = *(int *)(unaff_r4 + 0xc) + 1;
      if (*(int *)(unaff_r4 + 0x10) == iVar1) {
        *(undefined4 *)(unaff_r4 + 0xc) = 0;
        *(undefined4 *)(unaff_r4 + 0x44) = 0;
        *(undefined1 *)(unaff_r4 + 0x48) = 0;
        FUN_0c130d20(6,0x2cb7a6fc,0x2cb7a3e0);
      }
      else {
        *(int *)(unaff_r4 + 0xc) = iVar1;
      }
      if ((((cRam2010b2e8 == '\x01') || (1 < *(int *)(unaff_r4 + 0x40))) ||
          (*(char *)(unaff_r4 + 0x48) != '\0')) || (2 < *(int *)(unaff_r4 + 0x44))) {
        FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0);
        return;
      }
      if (*(char *)(unaff_r4 + 0x14) == '\0') {
        system_cipher_wrap_digest();
      }
    }
  }
  else {
    PROXIMITY();
  }
  return;
}



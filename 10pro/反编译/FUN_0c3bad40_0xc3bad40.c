// FUN_0c3bad40 @ 0xc3bad40  (thumb)

void FUN_0c3bad40(void)

{
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (*(char *)(unaff_r4 + 0x14) == '\0') {
      system_cipher_wrap_digest();
    }
    return;
  }
  FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0);
  return;
}



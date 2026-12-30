// FUN_0c3baecc @ 0xc3baecc  (thumb)

undefined4 FUN_0c3baecc(void)

{
  int unaff_r5;
  
  if ((((cRam2010b2e8 == '\x01') || (1 < *(int *)(unaff_r5 + 0x40))) ||
      (*(char *)(unaff_r5 + 0x48) != '\0')) || (2 < *(int *)(unaff_r5 + 0x44))) {
    FUN_0c130d20(7,0x2cb7a60c,0x2cb7a3e0);
  }
  else if (*(char *)(unaff_r5 + 0x14) == '\0') {
    system_cipher_wrap_digest();
  }
  return 0;
}



/* miwear_session_decrypt @ 0xc07433e */

void miwear_session_decrypt(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r8 + 0x10) = 0;
  bVar1 = *(char *)(unaff_r4 + 2) + 1;
  if (3 < bVar1) {
    bVar1 = 0;
  }
  *(byte *)(unaff_r4 + 2) = bVar1;
  *(char *)(unaff_r4 + 3) = *(char *)(unaff_r4 + 3) + -1;
  *(undefined2 *)(unaff_r6 + 8) = 0;
  return;
}


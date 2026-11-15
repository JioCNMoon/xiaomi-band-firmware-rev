/* CURLUSESSL_TRY @ 0xc2ef8a6 */

char CURLUSESSL_TRY(void)

{
  char cVar1;
  undefined4 in_r3;
  int unaff_r7;
  undefined1 in_r12;
  
  *(undefined1 *)(unaff_r7 + 0x46) = in_r12;
  cVar1 = func_0x0c2ec4d0(in_r3,unaff_r7 + 4,0x38);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}


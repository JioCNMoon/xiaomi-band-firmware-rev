/* parseTmsRfActNfcParam @ 0xc2f16a0 */

char parseTmsRfActNfcParam(void)

{
  char cVar1;
  char in_r3;
  int unaff_r7;
  
  cVar1 = *(char *)(unaff_r7 + 0x10);
  if (in_r3 == '\0' && cVar1 == '\0') {
    cVar1 = '\0';
  }
  return cVar1;
}


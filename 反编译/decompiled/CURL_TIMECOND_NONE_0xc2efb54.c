/* CURL_TIMECOND_NONE @ 0xc2efb54 */

char CURL_TIMECOND_NONE(int param_1)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0(param_1 + 0x88);
  if (cVar1 == '\0') {
    func_0x0c4c8604(unaff_r7 + 0x40);
    func_0x0c4c8e04();
    cVar1 = *(char *)(unaff_r7 + 0x10);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    return cVar1;
  }
  return '\x01';
}


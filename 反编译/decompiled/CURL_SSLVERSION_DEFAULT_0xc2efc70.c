/* CURL_SSLVERSION_DEFAULT @ 0xc2efc70 */

char CURL_SSLVERSION_DEFAULT(void)

{
  undefined2 uVar1;
  char cVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  func_0x0c4c89d4();
  if (unaff_r4 != 0) {
    uVar1 = *(undefined2 *)(unaff_r5 + 1);
    *(undefined4 *)(unaff_r7 + 0x84) = *unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x88) = uVar1;
    cVar2 = func_0x0c2ec4d0();
    if (cVar2 == '\0') {
      func_0x0c130b0c();
      cVar2 = *(char *)(unaff_r7 + 0x10);
      if (cVar2 != '\0') {
        cVar2 = '\x01';
      }
      return cVar2;
    }
  }
  return '\0';
}


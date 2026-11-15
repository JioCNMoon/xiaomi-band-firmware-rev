/* CURLAUTH_ANYSAFE @ 0xc2f008e */

char CURLAUTH_ANYSAFE(char param_1)

{
  int unaff_r7;
  
  if (param_1 == '\0') {
    param_1 = *(char *)(unaff_r7 + 0x10);
  }
  return param_1;
}


/* CURLAUTH_NTLM_WB @ 0xc2f0246 */

char CURLAUTH_NTLM_WB(undefined4 param_1)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}


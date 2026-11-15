/* CURLPROXY_SOCKS4 @ 0xc2f0466 */

char CURLPROXY_SOCKS4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x40) = param_4;
  *(int *)(unaff_r7 + 0x44) = param_2 >> 1;
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x76);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}


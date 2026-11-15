/* CURLOPT_PROXY_KEYPASSWD @ 0xc049740 */

int CURLOPT_PROXY_KEYPASSWD(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  bool bVar2;
  
  while( true ) {
    if (in_r3 == 0) {
      return unaff_r8;
    }
    piVar1 = (int *)func_0x0c049b3c(in_r3 + 0xc,unaff_r4);
    if (((piVar1 != (int *)0x0) && (*piVar1 == unaff_r5)) && (piVar1[1] == unaff_r6)) {
      if (*(int *)(unaff_r9 + 8) != 0) {
        func_0x0c049b5c(*(int *)(unaff_r9 + 8) + 0xc,unaff_r4);
      }
      unaff_r8 = unaff_r8 + 1;
    }
    bVar2 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 + -1;
    if (bVar2) break;
    in_r3 = *(int *)(unaff_r9 + 8);
  }
  return unaff_r8;
}


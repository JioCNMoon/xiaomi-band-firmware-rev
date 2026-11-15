/* gateway @ 0xc2e91e0 */

void gateway(void)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    do {
      iVar1 = *unaff_r4;
      *unaff_r5 = iVar1;
      *(int *)(iVar1 + 4) = unaff_r4[1];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      if ((code *)unaff_r6[3] != (code *)0x0) {
        (*(code *)unaff_r6[3])(unaff_r4[2]);
      }
      func_0x0c13904c(unaff_r4);
      bVar2 = unaff_r6 != unaff_r5;
      unaff_r6[2] = unaff_r6[2] + -1;
      unaff_r4 = unaff_r5;
      unaff_r5 = (int *)unaff_r5[1];
    } while (bVar2);
  }
  return;
}


/* netmask @ 0xc2e91fa */

void netmask(void)

{
  int iVar1;
  code *in_r3;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  while( true ) {
    if (in_r3 != (code *)0x0) {
      (*in_r3)(unaff_r4[2]);
    }
    func_0x0c13904c(unaff_r4);
    unaff_r6[2] = unaff_r6[2] + -1;
    piVar2 = (int *)unaff_r5[1];
    if (unaff_r6 == unaff_r5) break;
    iVar1 = *unaff_r5;
    *piVar2 = iVar1;
    *(int *)(iVar1 + 4) = unaff_r5[1];
    *unaff_r5 = unaff_r8;
    unaff_r5[1] = unaff_r8;
    in_r3 = (code *)unaff_r6[3];
    unaff_r4 = unaff_r5;
    unaff_r5 = piVar2;
  }
  return;
}


/* YF0F @ 0xc07e224 */

int * YF0F(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  
  while( true ) {
    while ((unaff_r4[0x1b] == 3 || (iVar1 = func_0x0c0a7868(), iVar1 == 0))) {
      unaff_r4 = (int *)*unaff_r4;
      piVar2 = unaff_r5;
      if ((unaff_r4 == (int *)0x0) || (piVar2 = unaff_r4, unaff_r5 == unaff_r4)) {
        return piVar2;
      }
    }
    do {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return (int *)0x0;
      }
    } while ((unaff_r5[0x1b] != 1) ||
            ((*(byte *)((int)unaff_r5 + 0x75) != 0 && (*(byte *)((int)unaff_r5 + 0x75) != unaff_r8))
            ));
    unaff_r4 = *(int **)(unaff_r6 + 100);
    if (unaff_r4 == (int *)0x0) break;
    if (unaff_r5 == unaff_r4) {
      return unaff_r4;
    }
  }
  return unaff_r5;
}


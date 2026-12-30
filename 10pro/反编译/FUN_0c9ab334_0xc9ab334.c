// FUN_0c9ab334 @ 0xc9ab334  (thumb)

void FUN_0c9ab334(int param_1)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r7;
  
  if (param_1 == 0) {
    piVar1 = (int *)func_0x0ca00c98(0x2013ed74);
    while (piVar1 != (int *)0x0) {
      if (unaff_r4 == piVar1[1]) {
        if (*piVar1 == 0) {
          return;
        }
        if (*(int *)(*piVar1 + 0x24) != 0) {
          return;
        }
        *(int **)(unaff_r7 + 4) = piVar1;
        func_0x0ca00648(0x2013ed74);
        func_0x0ca008d0(*(undefined4 *)(unaff_r7 + 4));
        return;
      }
      piVar1 = (int *)func_0x0ca00fb8(0x2013ed74);
    }
  }
  return;
}



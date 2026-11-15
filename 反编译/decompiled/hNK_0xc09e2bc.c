/* hNK @ 0xc09e2bc */

int hNK(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  param_1 = param_1 + -1;
  if (-1 < param_1) {
    do {
      iVar1 = func_0x0c09e250(*(undefined4 *)(**(int **)(unaff_r4 + 8) + param_1 * 4));
      param_1 = param_1 + -1;
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (param_1 != -1);
  }
  if (unaff_r6 != 0) {
    return unaff_r4;
  }
  return 0;
}


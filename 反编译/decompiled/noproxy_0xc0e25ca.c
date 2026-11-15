/* noproxy @ 0xc0e25ca */

int noproxy(int *param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0xc;
  }
  else {
    *param_1 = unaff_r6;
    *(int **)(unaff_r6 + 0x38) = param_1;
    param_1[5] = unaff_r5;
    *(int **)(unaff_r4 + 0x18) = param_1 + 7;
    func_0x0c12692c(param_1 + 1);
    iVar1 = func_0x0c0effb4();
    if (iVar1 < 0) {
      func_0x0c126950(param_1 + 1);
      func_0x0c13904c();
      return iVar1;
    }
  }
  return iVar1;
}


/* FXJ @ 0xc226428 */

int FXJ(int param_1)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (param_1 == 0) {
    piVar1 = *(int **)(unaff_r5 + 0xc);
    *(int *)(unaff_r4 + 100) = unaff_r5 + 8;
    *(int **)(unaff_r4 + 0x68) = piVar1;
    *piVar1 = unaff_r4 + 100;
    *(int *)(unaff_r5 + 0xc) = unaff_r4 + 100;
    return 0;
  }
  func_0x0c13904c();
  return param_1;
}


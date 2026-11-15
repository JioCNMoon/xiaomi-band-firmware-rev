/* INFO @ 0xc25207c */

undefined4 INFO(int param_1)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x38) = param_1;
  if (param_1 != 0) {
    return 0;
  }
  return 0x1b;
}


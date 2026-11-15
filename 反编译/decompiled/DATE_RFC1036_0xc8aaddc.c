/* DATE_RFC1036 @ 0xc8aaddc */

undefined4 DATE_RFC1036(int *param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x1fc);
  *param_1 = iVar1;
  param_1[1] = unaff_r4 + 0x1fc;
  param_1[2] = unaff_r5;
  *(int **)(iVar1 + 4) = param_1;
  *(int **)(unaff_r4 + 0x1fc) = param_1;
  *(int *)(unaff_r4 + 0x204) = *(int *)(unaff_r4 + 0x204) + 1;
  return 0;
}


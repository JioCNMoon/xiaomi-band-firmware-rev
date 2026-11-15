/* test03 @ 0xc1d225c */

undefined4 test03(undefined2 param_1,undefined2 *param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  
  while( true ) {
    in_r12 = in_r12 + 1;
    *(char *)(param_3 + param_4 + 0x10) = (char)param_1;
    if (unaff_r5 == in_r12) break;
    param_4 = *(int *)(unaff_r4 + 8);
    param_2 = param_2 + 1;
    param_1 = *param_2;
    param_3 = *(int *)(unaff_r4 + 4) + in_r12;
  }
  *(int *)(unaff_r4 + 8) = unaff_r5 + *(int *)(unaff_r4 + 8);
  return 0;
}


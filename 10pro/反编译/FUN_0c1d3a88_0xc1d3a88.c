// FUN_0c1d3a88 @ 0xc1d3a88  (thumb)

undefined4 FUN_0c1d3a88(int *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r6;
  undefined4 *in_r12;
  char in_ZR;
  
  while (param_3[1] = param_2, puVar2 = param_4, in_ZR == '\0') {
    while( true ) {
      param_4 = puVar2 + 2;
      piVar3 = (int *)*param_4;
      param_2 = puVar2[3];
      if (param_2 < 0xfffffff5) break;
      *piVar3 = *piVar3 + 1;
      param_3[2] = piVar3;
      param_3[3] = param_2;
      param_3 = param_3 + 2;
      puVar2 = param_4;
      if (param_4 == in_r12) goto LAB_0c1d3a6a;
    }
    param_3 = param_3 + 2;
    *param_3 = piVar3;
    in_ZR = param_4 == in_r12;
  }
LAB_0c1d3a6a:
  iVar1 = *(int *)(unaff_r6 + 0xa0);
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = unaff_r6 + 0xa0;
  *(int **)(unaff_r6 + 0xa0) = param_1;
  return 0;
}



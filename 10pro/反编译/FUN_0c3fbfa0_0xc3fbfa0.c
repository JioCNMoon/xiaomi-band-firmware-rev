// FUN_0c3fbfa0 @ 0xc3fbfa0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fbfa0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r7;
  undefined4 uStack00000080;
  
  *(int **)(unaff_r7 + 100) = param_1;
  if (*param_1 != 10) {
    return;
  }
  uStack00000080 = param_3;
  ROLLER_MODE();
  return;
}



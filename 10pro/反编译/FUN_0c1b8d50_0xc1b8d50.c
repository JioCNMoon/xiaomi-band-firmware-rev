// FUN_0c1b8d50 @ 0xc1b8d50  (thumb)

void FUN_0c1b8d50(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *param_3 = param_2 + -1;
  if (param_2 + -1 < 1) {
    FUN_0c1b81e0();
  }
  if (0xfffffff4 < *(uint *)(unaff_r4 + 0xc)) {
    iVar1 = **(int **)(unaff_r4 + 8) + -1;
    **(int **)(unaff_r4 + 8) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0();
    }
  }
  (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10);
  return;
}



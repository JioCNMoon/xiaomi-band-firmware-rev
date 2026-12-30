// FUN_0c308286 @ 0xc308286  (thumb)

void FUN_0c308286(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *unaff_r4;
  
  piVar1 = *(int **)(param_1 + 4);
  *unaff_r4 = param_4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



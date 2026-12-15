// FUN_0c4f41c2 @ 0xc4f41c2  (thumb)

void FUN_0c4f41c2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4f41e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30));
    return;
  }
  return;
}



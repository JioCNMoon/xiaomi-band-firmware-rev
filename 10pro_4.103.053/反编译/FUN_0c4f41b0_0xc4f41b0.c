// FUN_0c4f41b0 @ 0xc4f41b0  (thumb)

void FUN_0c4f41b0(int param_1)

{
  int *piVar1;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x38) != '\x01') {
    return;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),0);
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4f41e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30));
    return;
  }
  return;
}



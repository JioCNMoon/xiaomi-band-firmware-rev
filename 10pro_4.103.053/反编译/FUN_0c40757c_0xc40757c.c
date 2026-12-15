// FUN_0c40757c @ 0xc40757c  (thumb)

void FUN_0c40757c(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  piVar1 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c40759c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 4))();
    return;
  }
  return;
}



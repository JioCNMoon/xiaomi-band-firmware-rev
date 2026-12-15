// FUN_0c807e80 @ 0xc807e80  (thumb)

void FUN_0c807e80(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined1 *)(piVar1 + 7) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c807e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x20))();
    return;
  }
  return;
}



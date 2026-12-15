// FUN_0c64091c @ 0xc64091c  (thumb)

void FUN_0c64091c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined1 *)(piVar1 + 10) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c640936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}



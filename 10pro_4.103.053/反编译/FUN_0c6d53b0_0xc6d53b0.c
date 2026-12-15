// FUN_0c6d53b0 @ 0xc6d53b0  (thumb)

void FUN_0c6d53b0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined1 *)((int)piVar1 + 0xa6) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c6d53ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x18))();
    return;
  }
  return;
}



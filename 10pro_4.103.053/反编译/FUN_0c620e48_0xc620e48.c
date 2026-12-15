// FUN_0c620e48 @ 0xc620e48  (thumb)

void FUN_0c620e48(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc4cd94,0x2cc4a27c,0x2cdc70ec);
    if ((char)piVar1[4] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c620e74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}



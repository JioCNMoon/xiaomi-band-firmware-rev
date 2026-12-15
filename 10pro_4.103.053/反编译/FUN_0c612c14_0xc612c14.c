// FUN_0c612c14 @ 0xc612c14  (thumb)

void FUN_0c612c14(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x2d) = 0;
    FUN_0ca4ef40(6,0,0x2cc49bb4,0x2cc49d08,0x2cdc65e8);
    if (*piVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c612c42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x40))();
      return;
    }
  }
  return;
}



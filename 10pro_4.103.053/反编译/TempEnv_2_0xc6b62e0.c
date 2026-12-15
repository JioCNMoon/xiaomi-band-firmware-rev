// TempEnv_2 @ 0xc6b62e0  (thumb)

void TempEnv_2(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 + -1 < 1) {
      *piVar1 = 0;
      *(undefined1 *)(piVar1 + 1) = 0;
      if (piVar1[2] != 0) {
        func_0x0c596ec8();
        piVar1[2] = 0;
      }
      if ((code *)piVar1[3] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b6312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar1[3])(piVar1[4]);
        return;
      }
    }
    else {
      *piVar1 = *piVar1 + -1;
    }
  }
  return;
}



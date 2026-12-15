// FUN_0c6d58a0 @ 0xc6d58a0  (thumb)

void FUN_0c6d58a0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (((char)piVar1[0x29] != '\0') && (piVar1[9] != 0)) {
      func_0x0c5966b0(piVar1[9],0xc6d5409);
      *(undefined1 *)(piVar1 + 0x29) = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c6d3cb4();
    }
    FUN_0ca57f88(piVar1);
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}



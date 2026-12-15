// FUN_0c6a766c @ 0xc6a766c  (thumb)

void FUN_0c6a766c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)(piVar1 + 2) = 0;
      if (*piVar1 != 0) {
        FUN_0c69b924();
        *piVar1 = 0;
      }
      func_0x0c596b38(piVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    return;
  }
  return;
}



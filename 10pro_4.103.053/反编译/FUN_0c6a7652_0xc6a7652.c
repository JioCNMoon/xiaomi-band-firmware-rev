// FUN_0c6a7652 @ 0xc6a7652  (thumb)

void FUN_0c6a7652(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 2) = 0;
    if (*piVar1 != 0) {
      FUN_0c69b924();
      *piVar1 = 0;
    }
  }
  return;
}



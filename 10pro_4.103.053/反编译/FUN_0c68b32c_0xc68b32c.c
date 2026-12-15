// FUN_0c68b32c @ 0xc68b32c  (thumb)

void FUN_0c68b32c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 1) = 0;
    if (*piVar1 != 0) {
      FUN_0c685d78();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



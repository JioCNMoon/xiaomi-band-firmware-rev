// FUN_0c60f23c @ 0xc60f23c  (thumb)

void FUN_0c60f23c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



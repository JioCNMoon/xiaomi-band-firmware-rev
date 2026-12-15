// FUN_0c613e04 @ 0xc613e04  (thumb)

void FUN_0c613e04(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
    }
    FUN_0c88e50c(piVar1[4]);
    func_0x0c596b38(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



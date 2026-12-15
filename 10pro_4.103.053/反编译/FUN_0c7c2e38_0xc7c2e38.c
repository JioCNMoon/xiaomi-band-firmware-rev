// FUN_0c7c2e38 @ 0xc7c2e38  (thumb)

void FUN_0c7c2e38(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c783338();
      *piVar1 = 0;
    }
    piVar1[1] = 0;
    piVar1[3] = 0;
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



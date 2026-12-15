// FUN_0c61d0bc @ 0xc61d0bc  (thumb)

void FUN_0c61d0bc(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 8) = 0;
    if (piVar1[7] != 0) {
      FUN_0c8d9c34();
      FUN_0c8d961c(piVar1[7]);
      piVar1[7] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c61a72c();
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



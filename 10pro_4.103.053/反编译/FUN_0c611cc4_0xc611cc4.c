// FUN_0c611cc4 @ 0xc611cc4  (thumb)

void FUN_0c611cc4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
      piVar1 = *(int **)(param_1 + 0x44);
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam201055b8 = 0;
  }
  return;
}



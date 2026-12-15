// FUN_0c80c438 @ 0xc80c438  (thumb)

void FUN_0c80c438(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 6) = 0;
    if (piVar1[1] != 0) {
      func_0x0c5972e8();
      piVar1[1] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0c80c0ac();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



// FUN_0c80e0c8 @ 0xc80e0c8  (thumb)

void FUN_0c80e0c8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x1d) = 0;
    if (*piVar1 != 0) {
      FUN_0c80c0ac();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20114254 = 0;
  }
  return;
}



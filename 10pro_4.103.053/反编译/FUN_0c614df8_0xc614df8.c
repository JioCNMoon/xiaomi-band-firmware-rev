// FUN_0c614df8 @ 0xc614df8  (thumb)

void FUN_0c614df8(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc49f04,0x2cc49d08,0x2cdc6688);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 7) = 0;
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  uRam201055c0 = 0;
  return;
}



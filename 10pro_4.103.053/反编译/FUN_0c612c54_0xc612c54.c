// FUN_0c612c54 @ 0xc612c54  (thumb)

void FUN_0c612c54(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc49d08,0x2cdc65f4);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 0xb) = 0;
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
    }
    if (piVar1[10] != 0) {
      func_0x0c596b38();
      piVar1[10] = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



// FUN_0c61ed2c @ 0xc61ed2c  (thumb)

void FUN_0c61ed2c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc4cadc,0x2cc4a27c,0x2cdc70d4);
    *(undefined1 *)(piVar1 + 7) = 0;
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x40))();
      (**(code **)(*piVar1 + 0x18))();
      FUN_0c61a72c(*piVar1);
    }
    if (piVar1[6] != 0) {
      FUN_0c88ebc8();
      piVar1[6] = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



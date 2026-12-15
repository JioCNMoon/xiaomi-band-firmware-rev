// FUN_0c612298 @ 0xc612298  (thumb)

void FUN_0c612298(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc49d08,0x2cdc6520);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c60f1fc();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  uRam201055bc = 0;
  return;
}



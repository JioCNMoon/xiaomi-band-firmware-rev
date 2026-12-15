// FUN_0c640f58 @ 0xc640f58  (thumb)

void FUN_0c640f58(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc42cdc,0x2cdc97dc);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 0xf) = 0;
    *(undefined2 *)((int)piVar1 + 0x41) = 1;
    if (piVar1[0x1d] != 0) {
      func_0x0c596ec8();
      piVar1[0x1d] = 0;
    }
    if (piVar1[0x1e] != 0) {
      func_0x0c596ec8();
      piVar1[0x1e] = 0;
    }
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x10))();
      FUN_0c640904(*piVar1);
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam2010681c = 0;
  }
  return;
}



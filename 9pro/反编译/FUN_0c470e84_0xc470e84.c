// FUN_0c470e84 @ 0xc470e84  (thumb)

void FUN_0c470e84(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_0c064b80();
  }
  (**(code **)(*piVar1 + 0x18))();
  return;
}



// FUN_0c1e922a @ 0xc1e922a  (thumb)

void FUN_0c1e922a(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + -4);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0c1e922a();
      FUN_0c1e8abc(*piVar1);
    }
  } while (piVar1 != (int *)(param_1 + 0x3c));
  return;
}



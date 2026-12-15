// FUN_0ca6653c @ 0xca6653c  (thumb)

void FUN_0ca6653c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
    return;
  }
  piVar1 = (int *)**(int **)(param_1 + 0x1c);
  FUN_0ca57f88();
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0ca57f88(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}



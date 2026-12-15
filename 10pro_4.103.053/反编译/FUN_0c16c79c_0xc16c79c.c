// FUN_0c16c79c @ 0xc16c79c  (thumb)

void FUN_0c16c79c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (piVar1[0x10] != 0) {
      FUN_0c146b58();
      piVar1[0x10] = 0;
      piVar1 = *(int **)(param_2 + 0x48);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (*piVar1 != 0) {
      FUN_0c174f24();
      FUN_0c17a334(*piVar1);
    }
    if (piVar1[7] != 0) {
      FUN_0c146b58();
    }
    if (piVar1[8] != 0) {
      FUN_0c146b58();
    }
    FUN_0c17a334(piVar1[1]);
    FUN_0c17a334(piVar1);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return;
}



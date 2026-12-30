// FUN_0c0a2908 @ 0xc0a2908  (thumb)

void FUN_0c0a2908(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (piVar1[0x10] != 0) {
      FUN_0c07ee04();
      piVar1[0x10] = 0;
      piVar1 = *(int **)(param_2 + 0x48);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (*piVar1 != 0) {
      FZh();
      FUN_0c0adae4(*piVar1);
    }
    if (piVar1[7] != 0) {
      FUN_0c07ee04();
    }
    if (piVar1[8] != 0) {
      FUN_0c07ee04();
    }
    FUN_0c0adae4(piVar1[1]);
    FUN_0c0adae4(piVar1);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return;
}



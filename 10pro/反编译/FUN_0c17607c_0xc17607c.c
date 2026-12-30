// FUN_0c17607c @ 0xc17607c  (thumb)

int FUN_0c17607c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 == (int *)0x0) {
      param_1 = 0;
    }
    else {
      param_1 = 0;
      do {
        piVar1 = (int *)*piVar1;
        param_1 = param_1 + 1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return param_1;
}



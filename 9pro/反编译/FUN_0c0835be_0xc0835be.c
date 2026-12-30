// FUN_0c0835be @ 0xc0835be  (thumb)

void FUN_0c0835be(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c083584();
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else if (piVar1 != (int *)0x0) {
    if (piVar1 != *(int **)(param_1 + 8)) {
      *(int *)piVar1[1] = *piVar1;
    }
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = piVar1[1];
    }
    if (piVar1 == *(int **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *piVar1;
    }
    else if (*piVar1 == 0) {
      (*(int **)(param_1 + 8))[1] = piVar1[1];
    }
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  FUN_0c0834a4(piVar1);
  return;
}



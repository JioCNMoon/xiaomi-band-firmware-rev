// FUN_0c3be218 @ 0xc3be218  (thumb)

void FUN_0c3be218(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    for (piVar1 = (int *)param_1[1]; piVar1 != (int *)0x0;
        piVar1 = *(int **)((int)piVar1 + *param_1 + 4)) {
      if (*piVar1 == param_2) {
        return;
      }
    }
  }
  piVar1 = (int *)FUN_0c1d7e94(param_1);
  *(int **)(param_2 + 0x2c) = param_1;
  *piVar1 = param_2;
  return;
}



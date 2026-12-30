// FUN_0c1c073c @ 0xc1c073c  (thumb)

int * FUN_0c1c073c(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if ((((int)param_2 < 0) && (param_2 = param_2 + piVar1[1], (int)param_2 < 0)) ||
       ((uint)piVar1[1] <= param_2)) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = *(int **)(*piVar1 + param_2 * 4);
    }
  }
  return piVar1;
}



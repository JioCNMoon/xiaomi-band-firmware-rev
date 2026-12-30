// FUN_0c4f5bc2 @ 0xc4f5bc2  (thumb)

int * FUN_0c4f5bc2(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)((int)param_1 + 5);
    piVar2 = (int *)((int)piVar1 + *param_1 * 0x12);
    if ((*param_1 * 9 & 0x7fffffffU) == 0) {
      param_1 = (int *)0x0;
    }
    else {
      do {
        if (*piVar1 == param_2) {
          return piVar1;
        }
        piVar1 = (int *)((int)piVar1 + 0x12);
      } while (piVar1 != piVar2);
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}



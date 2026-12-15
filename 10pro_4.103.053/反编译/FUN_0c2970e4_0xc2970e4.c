// FUN_0c2970e4 @ 0xc2970e4  (thumb)

int * FUN_0c2970e4(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + (param_2 + 0x50) * 4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    do {
      if ((*(uint *)(*piVar1 + 4) & 2) != 0) {
        return (int *)0x1;
      }
      if ((int)(*(uint *)(*piVar1 + 4) << 0x1f) < 0) {
        return (int *)0x0;
      }
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
  return piVar1;
}



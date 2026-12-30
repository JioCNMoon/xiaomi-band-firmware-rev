// FUN_0c239ad4 @ 0xc239ad4  (thumb)

int * FUN_0c239ad4(int param_1,int param_2)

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
      if ((*(uint *)(*piVar1 + 4) & 4) != 0) {
        return (int *)0x1;
      }
      if ((*(uint *)(*piVar1 + 4) & 3) != 0) {
        return (int *)0x0;
      }
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
  return piVar1;
}



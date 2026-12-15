// FUN_0c29707c @ 0xc29707c  (thumb)

int * FUN_0c29707c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    do {
      if ((*(byte *)(piVar1 + 5) & 1) != 0) {
        return (int *)0x1;
      }
      if (*(int *)(*piVar1 + 4) << 0x1f < 0) {
        return (int *)(*(byte *)(piVar1 + 5) & 1);
      }
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
  return piVar1;
}



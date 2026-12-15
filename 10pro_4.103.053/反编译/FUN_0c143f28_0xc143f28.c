// FUN_0c143f28 @ 0xc143f28  (thumb)

int * FUN_0c143f28(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    if ((((int)param_2 < 0) && (param_2 = *(ushort *)(piVar1 + 0xd) + param_2, (int)param_2 < 0)) ||
       (*(ushort *)(piVar1 + 0xd) <= param_2)) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(*piVar1 + param_2 * 4);
  }
  return piVar1;
}



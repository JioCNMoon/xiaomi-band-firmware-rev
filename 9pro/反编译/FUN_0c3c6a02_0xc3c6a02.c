// FUN_0c3c6a02 @ 0xc3c6a02  (thumb)

int * FUN_0c3c6a02(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  while ((piVar1 != (int *)0x0 && (*(ushort *)(*piVar1 + 0x10) != param_2))) {
    piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 4) + 4);
  }
  return piVar1;
}



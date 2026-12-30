// FUN_0c3c6a1e @ 0xc3c6a1e  (thumb)

int * FUN_0c3c6a1e(int param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  while ((piVar1 != (int *)0x0 && (*(ushort *)(*piVar1 + 0x14) != param_2))) {
    piVar1 = *(int **)((int)piVar1 + *(int *)(param_1 + 0xc) + 4);
  }
  return piVar1;
}



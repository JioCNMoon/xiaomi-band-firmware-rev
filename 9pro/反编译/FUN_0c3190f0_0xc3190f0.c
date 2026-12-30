// FUN_0c3190f0 @ 0xc3190f0  (thumb)

int * FUN_0c3190f0(int param_1,uint param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)*puRam200d4e88;
      (piVar1 != (int *)0x0 &&
      ((*piVar1 != param_1 || (*(ushort *)((int)piVar1 + 0x76) != param_2))));
      piVar1 = (int *)piVar1[-2]) {
  }
  return piVar1;
}



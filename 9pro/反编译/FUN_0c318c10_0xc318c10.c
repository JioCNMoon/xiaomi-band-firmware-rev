// FUN_0c318c10 @ 0xc318c10  (thumb)

int * FUN_0c318c10(int param_1,uint param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)*puRam200d4e88;
      (piVar1 != (int *)0x0 &&
      (((param_1 != 0 && (*piVar1 != param_1)) || (*(ushort *)(piVar1 + 0x1d) != param_2))));
      piVar1 = (int *)piVar1[-2]) {
  }
  return piVar1;
}



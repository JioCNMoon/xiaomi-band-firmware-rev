// FUN_0c1d7994 @ 0xc1d7994  (thumb)

int * FUN_0c1d7994(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = piRam200bf2b4;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = *(int **)((int)piVar1 + iRam200bf2b0 + 4)) {
  }
  return piVar1;
}



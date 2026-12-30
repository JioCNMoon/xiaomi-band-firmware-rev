// FUN_0c1760d4 @ 0xc1760d4  (thumb)

int FUN_0c1760d4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0c1760f6:
    piVar2 = (int *)0x0;
  }
  else {
    for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (piVar2[10] == 0) goto LAB_0c1760f6;
      iVar1 = func_0x0c4c9518(param_2);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
  }
  return (int)piVar2;
}



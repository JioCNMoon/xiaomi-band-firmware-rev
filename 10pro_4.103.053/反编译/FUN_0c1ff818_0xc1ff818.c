// FUN_0c1ff818 @ 0xc1ff818  (thumb)

int FUN_0c1ff818(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar2 = *(int **)(param_1 + 8);
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (piVar2[10] == 0) {
        return 0;
      }
      iVar1 = func_0x0c597140(param_2);
      if (iVar1 == 0) break;
      piVar2 = (int *)*piVar2;
    }
    if (piVar2[10] != 0) {
      return (int)piVar2;
    }
  }
  return 0;
}



// FUN_0c541910 @ 0xc541910  (thumb)

int FUN_0c541910(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  if (param_1 != 0) {
    for (piVar2 = *(int **)(iVar1 + 0x1c4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c597140(piVar2[0xe],param_1);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}



// FUN_0c78b604 @ 0xc78b604  (thumb)

int FUN_0c78b604(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    iVar2 = FUN_0c782728(param_1);
    for (piVar3 = *(int **)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x1d) + 0x123) * 8);
        piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3[2],param_1);
      if (iVar1 == 0) {
        return (int)piVar3;
      }
    }
  }
  return 0;
}



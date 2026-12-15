// FUN_0c37a40c @ 0xc37a40c  (thumb)

int FUN_0c37a40c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c36de5c();
  if (iVar1 != 0) {
    iVar2 = FUN_0c370e70(param_1);
    for (piVar3 = *(int **)(*(int *)(iVar1 + 0x880) + (((uint)(iVar2 * 0x61c88647) >> 0x1d) + 8) * 8
                           ); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c597140(piVar3[2],param_1);
      if (iVar1 == 0) {
        return (int)piVar3;
      }
    }
  }
  return 0;
}



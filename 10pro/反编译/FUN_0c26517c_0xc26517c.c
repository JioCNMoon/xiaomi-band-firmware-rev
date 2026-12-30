// FUN_0c26517c @ 0xc26517c  (thumb)

int * FUN_0c26517c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_2 == -1) {
    param_2 = func_0x0c4c85b0();
  }
  piVar2 = (int *)0x2ccf5dcc;
  puVar3 = (undefined4 *)0x2ccf69f0;
  while ((iVar1 = FUN_0c261220(*piVar2,param_1,param_2), iVar1 == 0 ||
         (*(char *)(*piVar2 + param_2) != '\0'))) {
    puVar3 = puVar3 + 1;
    piVar2 = (int *)*puVar3;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  return piVar2;
}



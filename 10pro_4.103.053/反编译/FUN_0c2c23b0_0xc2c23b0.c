// FUN_0c2c23b0 @ 0xc2c23b0  (thumb)

int * FUN_0c2c23b0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_2 == -1) {
    param_2 = func_0x0c5975d8();
  }
  piVar2 = (int *)0x2cd96dac;
  puVar3 = (undefined4 *)0x2cd979d0;
  while ((iVar1 = FUN_0c2be474(*piVar2,param_1,param_2), iVar1 == 0 ||
         (*(char *)(*piVar2 + param_2) != '\0'))) {
    puVar3 = puVar3 + 1;
    piVar2 = (int *)*puVar3;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  return piVar2;
}



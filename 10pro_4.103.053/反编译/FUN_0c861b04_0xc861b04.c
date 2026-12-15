// FUN_0c861b04 @ 0xc861b04  (thumb)

int FUN_0c861b04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0c85fd14(0x200eadc0,param_1,param_3,param_4,param_4);
  piVar1 = piRam200eadb0;
  if (iVar2 != 0) {
    return iVar2;
  }
  while( true ) {
    if (piVar1 == (int *)0x200eadb0) {
      return 0;
    }
    iVar2 = func_0x0c597140(piVar1 + 2,param_1);
    if (iVar2 == 0) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}



// FUN_0c85fd14 @ 0xc85fd14  (thumb)

int FUN_0c85fd14(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return 0;
    }
    iVar1 = func_0x0c597140(piVar2 + 2,param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}



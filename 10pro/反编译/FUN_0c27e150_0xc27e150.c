// FUN_0c27e150 @ 0xc27e150  (FUN_0c3a2658)

int * FUN_0c27e150(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      return (int *)0x0;
    }
    piVar1 = (int *)*param_1;
    piVar3 = param_1;
    if ((int *)*param_1 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      do {
        iVar2 = func_0x0c4c9518(piVar1,param_2);
        if (iVar2 == 0) {
          return (int *)piVar3[1];
        }
        piVar3 = piVar3 + 2;
        param_1 = (int *)*piVar3;
        piVar1 = param_1;
      } while (param_1 != (int *)0x0);
    }
  }
  return param_1;
}



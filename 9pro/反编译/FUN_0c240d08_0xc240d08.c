// FUN_0c240d08 @ 0xc240d08  (thumb)

void FUN_0c240d08(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)(*(int **)(param_1 + 0x9c))[1];
    piVar3 = *(int **)(param_1 + 0x9c);
    while (piVar2 = piVar1, piVar3 != (int *)(param_1 + 0x98)) {
      if (param_2 == piVar3) {
        iVar4 = *param_2;
        *(int *)param_2[1] = iVar4;
        *(int *)(iVar4 + 4) = param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0c070790(param_2);
        FUN_0c06b0e8(6,0x2c6a9160,0x2c6a600e,0x2c6ab88e,param_2);
        return;
      }
      piVar1 = (int *)piVar2[1];
      piVar3 = piVar2;
    }
  }
  return;
}



// FUN_0c8aad70 @ 0xc8aad70  (FUN_0c3a2658)

undefined4 FUN_0c8aad70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = func_0x0c7a037c(param_2,param_3);
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x0c689664(0xc);
    iVar3 = *(int *)(param_1 + 0x1fc);
    *piVar2 = iVar3;
    piVar2[1] = param_1 + 0x1fc;
    piVar2[2] = iVar1;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(param_1 + 0x1fc) = piVar2;
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
    return 0;
  }
  return 2;
}



// FUN_0c8ac910 @ 0xc8ac910  (FUN_0c3a2658)

int FUN_0c8ac910(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x270) != *(int *)(param_1 + 0x278)) {
    iVar1 = func_0x0c686e7c(((float)(longlong)param_2 / (float)(longlong)*(int *)(param_1 + 0x278))
                            * (float)(longlong)*(int *)(param_1 + 0x270));
    return iVar1;
  }
  return param_2;
}



// FUN_0c8ac910 @ 0xc8ac910  (thumb)

int FUN_0c8ac910(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x270) != *(int *)(param_1 + 0x278)) {
    iVar1 = FUN_0c686e7c(((float)(longlong)param_2 / (float)(longlong)*(int *)(param_1 + 0x278)) *
                         (float)(longlong)*(int *)(param_1 + 0x270));
    return iVar1;
  }
  return param_2;
}



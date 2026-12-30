// FUN_0c09fb38 @ 0xc09fb38  (thumb)

int FUN_0c09fb38(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c484d00(param_2,param_3,param_4,param_4,param_4);
  if (iVar1 == 0) {
    do {
      if (-1 < *param_2) {
        return 0;
      }
      iVar1 = FUN_0c484b22(param_2,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0c484cf4(param_2,param_2,param_1 + 4);
    } while (iVar1 == 0);
  }
  return iVar1;
}



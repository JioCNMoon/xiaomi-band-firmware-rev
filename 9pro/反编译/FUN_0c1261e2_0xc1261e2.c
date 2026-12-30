// FUN_0c1261e2 @ 0xc1261e2  (thumb)

int FUN_0c1261e2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  do {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_0c1261b8(param_1,param_2,param_3);
    param_1 = *(int *)(param_1 + 4);
  } while (iVar1 == 0);
  return iVar1;
}



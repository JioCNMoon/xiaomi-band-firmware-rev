// FUN_0c491c32 @ 0xc491c32  (thumb)

undefined4 FUN_0c491c32(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_3;
  if (*(char *)(param_4 + 1) == '_') {
    *(int *)(param_1 + 0xc) = param_4 + 2;
    iVar1 = FUN_0c491b0c();
    if (-1 < iVar1) {
      if (iVar1 < 10) {
        return 1;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_0c491b0c();
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}



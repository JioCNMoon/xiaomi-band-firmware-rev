// FUN_0c689bce @ 0xc689bce  (thumb)

undefined4 FUN_0c689bce(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_3;
  if (*(char *)(param_4 + 1) == '_') {
    *(int *)(param_1 + 0xc) = param_4 + 2;
    iVar1 = FUN_0c689abc();
    if (-1 < iVar1) {
      if (9 < iVar1) {
        if (**(char **)(param_1 + 0xc) != '_') {
          return 0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      }
      return 1;
    }
  }
  else {
    iVar1 = FUN_0c689abc();
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}



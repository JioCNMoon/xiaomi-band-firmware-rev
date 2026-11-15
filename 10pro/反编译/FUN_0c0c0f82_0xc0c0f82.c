// FUN_0c0c0f82 @ 0xc0c0f82  (FUN_0c3a2658)

int FUN_0c0c0f82(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (param_2 == -1) {
        return *(int *)(param_1 + 0x4c);
      }
      iVar2 = -1;
      do {
        iVar1 = func_0x0c0a9e4c(param_1 + 0x44);
        iVar2 = iVar2 + -1;
        if (iVar1 == 0) {
          return 0;
        }
      } while (param_2 != iVar2);
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0x48) != 0) {
    if (param_2 == 0) {
      return *(int *)(param_1 + 0x48);
    }
    iVar2 = 0;
    while( true ) {
      iVar1 = func_0x0c0a9e38(param_1 + 0x44);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) break;
      if (param_2 == iVar2) {
        return iVar1;
      }
    }
  }
  return 0;
}



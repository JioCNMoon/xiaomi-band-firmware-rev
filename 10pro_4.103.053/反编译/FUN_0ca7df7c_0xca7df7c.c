// FUN_0ca7df7c @ 0xca7df7c  (thumb)

undefined4 FUN_0ca7df7c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = FUN_0ca719ec(param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca719ec(param_2,1), iVar1 == 0)) {
      iVar1 = FUN_0ca71b00(param_2);
      if (iVar1 + -1 == *(int *)(param_1 + 0x5c)) {
        if (iVar1 + -1 != 0xfe) {
          return 0;
        }
        iVar1 = FUN_0ca719ec(param_2,2);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = FUN_0ca71f14(param_2,1);
    if ((-1 < iVar1) && (iVar1 = FUN_0ca71e74(param_2,param_1 + 0x4c), iVar1 < 0)) {
      return 0;
    }
  }
  return 0xffffb380;
}



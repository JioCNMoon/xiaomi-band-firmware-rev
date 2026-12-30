// FUN_0c1907f0 @ 0xc1907f0  (FUN_0c3a2658)

undefined4 FUN_0c1907f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar1 = func_0x0c184964(param_2);
    if ((iVar1 == 0) && (iVar1 = func_0x0c184964(param_2,1), iVar1 == 0)) {
      iVar1 = func_0x0c184a80(param_2);
      if (iVar1 + -1 == *(int *)(param_1 + 0x5c)) {
        if (iVar1 + -1 != 0xfe) {
          return 0;
        }
        iVar1 = func_0x0c184964(param_2,2);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = func_0x0c184e54(param_2,1);
    if ((-1 < iVar1) && (iVar1 = func_0x0c184db4(param_2,param_1 + 0x4c), iVar1 < 0)) {
      return 0;
    }
  }
  return 0xffffb380;
}



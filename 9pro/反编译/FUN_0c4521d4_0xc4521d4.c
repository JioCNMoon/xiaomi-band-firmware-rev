//  @ 0xc4521d4  (thumb)

undefined4 FUN_0c4521d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 8;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = func_0x0c4848e6(iVar2);
  if (iVar3 != iVar1) {
    return 0xffffbf80;
  }
  if (0x400 < *(uint *)(param_1 + 4)) {
    return 0xffffbf80;
  }
  iVar1 = func_0x0c484b22(iVar2,0);
  if (iVar1 < 1) {
    return 0xffffbf80;
  }
  iVar1 = func_0x0c484816(iVar2,0);
  if (iVar1 == 0) {
    return 0xffffbf80;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c484b22(param_1 + 0x2c,0);
    if (iVar1 < 1) {
      return 0xffffbf80;
    }
    iVar1 = func_0x0c484816(param_1 + 0x2c,0);
    if (iVar1 == 0) {
      return 0xffffbf80;
    }
    iVar1 = func_0x0c484b22(param_1 + 0x38,0);
    if (iVar1 < 1) {
      return 0xffffbf80;
    }
    iVar1 = func_0x0c484816(param_1 + 0x38,0);
    if (iVar1 == 0) {
      return 0xffffbf80;
    }
  }
  iVar1 = func_0x0c484b22(param_1 + 0x14,0);
  if ((0 < iVar1) &&
     ((param_2 == 0 ||
      (((iVar1 = func_0x0c484b22(param_1 + 0x44,0), 0 < iVar1 &&
        (iVar1 = func_0x0c484b22(param_1 + 0x50,0), 0 < iVar1)) &&
       (iVar1 = func_0x0c484b22(param_1 + 0x5c,0), 0 < iVar1)))))) {
    return 0;
  }
  return 0xffffbf80;
}



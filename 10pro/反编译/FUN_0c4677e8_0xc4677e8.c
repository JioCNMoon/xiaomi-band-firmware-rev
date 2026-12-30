// FUN_0c4677e8 @ 0xc4677e8  (thumb)

void FUN_0c4677e8(undefined4 param_1)

{
  int iVar1;
  
  if (iRam20110ee8 != 0) {
    iVar1 = func_0x0c4c8570(iRam20110ee8);
    if (iVar1 != 0) {
      func_0x0c4c8be8(param_1,5000);
      return;
    }
    if (iRam20110ee8 != 0) {
      FUN_0c99d07c();
      FUN_0c130d20(6,0x2cb9dc24,0x2cb9d7e0,0x2cd2173c);
      iVar1 = FUN_0c4650a4();
      if (iVar1 != 0) {
        FUN_0c465070();
      }
    }
    func_0x0c4c8be8(param_1,60000);
  }
  return;
}



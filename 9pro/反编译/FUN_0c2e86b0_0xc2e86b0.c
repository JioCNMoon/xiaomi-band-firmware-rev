//  @ 0xc2e86b0  (thumb)

void FUN_0c2e86b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c066590(param_1,0x2c6af562);
  if (iVar1 != 0) {
    iVar1 = func_0x0c066590(param_1,0x2c6af575);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c066590(param_1,0x2c68fa91);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6e97a8,0x2c79d653,0x2c6ebf93,param_1);
        goto LAB_0c2e86e2;
      }
      iVar1 = 2;
    }
  }
  uRam200c9008 = *(undefined1 *)(iVar1 * 0xc + 0x2c6affd0);
  func_0x0c06b0e8(6,0x2c6e97d1,0x2c79d653,0x2c6ebf93,uRam200c9008,param_1);
LAB_0c2e86e2:
  iVar1 = FUN_0c2e6c74();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c2e8664(iVar1);
  return;
}



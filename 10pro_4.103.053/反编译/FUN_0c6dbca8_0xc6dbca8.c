// FUN_0c6dbca8 @ 0xc6dbca8  (thumb)

void FUN_0c6dbca8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_220 [528];
  
  func_0x0c596e18(auStack_220,0,0x40);
  iVar1 = FUN_0c6e283c(auStack_220,0x40);
  if (iVar1 == 0) {
    iVar1 = func_0x0c597140(auStack_220,param_1);
    FUN_0c6e23fc(param_1);
    FUN_0c6e2a54(param_1);
    FUN_0c6e3e54(param_1);
    iVar2 = FUN_0c6e149c();
    if (iVar2 != 0) {
      FUN_0c6e1570(param_1);
    }
    if (iVar1 == 0) {
      iVar1 = FUN_0c6e2618(auStack_220,1);
      if (0 < iVar1) {
        FUN_0ca4ef40(6,0,0x2cc7025c,0x2cc6f468,0x2cdd2ebc,auStack_220);
        iVar1 = FUN_0c6db5b8(auStack_220);
        *(int *)(param_1 + 0x48) = iVar1;
        if (iVar1 == 0) {
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc7027c,0x2cc6f468,0x2cdd2ebc,iVar1,auStack_220);
        FUN_0c9ef2d8(3,0,0x39393a59,0x2cdd2ea8,0x2cc702b4,auStack_220);
        return;
      }
      FUN_0c6e29a0();
    }
  }
  else {
    FUN_0c6e23fc(param_1);
    FUN_0c6e2a54(param_1);
    FUN_0c6e3e54(param_1);
    iVar1 = FUN_0c6e149c();
    if (iVar1 != 0) {
      FUN_0c6e1570(param_1);
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



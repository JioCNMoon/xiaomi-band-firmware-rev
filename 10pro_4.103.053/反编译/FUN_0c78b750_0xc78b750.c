// FUN_0c78b750 @ 0xc78b750  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c78b750(void)

{
  int iVar1;
  longlong lStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  lStack_48 = FUN_0ca4fa14(0);
  if (lStack_48 == -1) {
    FUN_0ca4ef40(3,0,0x2cc9477c,0x2cc946f0,0x2cde02ac);
  }
  else {
    func_0x0c596e18(&uStack_40,0,0x2c);
    iVar1 = FUN_0ca52f8c(&lStack_48,&uStack_40);
    if (iVar1 != 0) {
      iStack_34 = iStack_34 + -1;
      uStack_40 = 0x1000000000;
      uStack_38 = 9;
      FUN_0ca532a0(&uStack_40);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc94794,0x2cc946f0,0x2cde02ac);
  }
  return;
}



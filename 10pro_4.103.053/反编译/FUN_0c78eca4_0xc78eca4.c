// FUN_0c78eca4 @ 0xc78eca4  (thumb)

undefined4 FUN_0c78eca4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_50 [64];
  
  func_0x0c596e18(acStack_50,0,0x40);
  FUN_0c923954(acStack_50,0x40);
  if (acStack_50[0] == '\0') {
    FUN_0ca4ef40(3,0,0x2cc95160,0x2cc946f0,0x2cde0afc);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0ca284b8(acStack_50,0x401);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_0ca27eb8(iVar1,0,0,0,0);
      uVar2 = FUN_0ca28e80(iVar1,param_1,0xc);
      FUN_0ca2661c(iVar1);
    }
  }
  return uVar2;
}



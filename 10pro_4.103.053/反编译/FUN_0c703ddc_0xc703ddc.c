// FUN_0c703ddc @ 0xc703ddc  (thumb)

void FUN_0c703ddc(void)

{
  int iVar1;
  undefined1 auStack_2a8 [20];
  undefined1 auStack_294 [12];
  undefined4 uStack_288;
  undefined4 uStack_27c;
  char acStack_268 [300];
  char acStack_13c [300];
  
  FUN_0c704564();
  FUN_0c5f35c0(0x2cc798fc,0x2cc79a3c);
  FUN_0c8ee5dc(0x11,6,0xc703d7d,0);
  iRam20109cfc = func_0x0c596ed8(0xc7038c9,86400000,0);
  if (iRam20109cfc == 0) {
    FUN_0ca4ef40(3,0,0x2cc79a70,0x2cc797a8,0x2cdd5644);
  }
  else {
    func_0x0c595ea0();
  }
  FUN_0c8ee498(0x2ce0684c,0xc703a21,0);
  func_0x0c596e18(acStack_268,0,300);
  func_0x0c596e18(acStack_13c,0,300);
  if (((iRam20109cf4 == 0) &&
      (iVar1 = FUN_0c914678(0x2cc798fc,0x2cc7994c,acStack_268,300), iVar1 != 0)) &&
     (acStack_268[0] != '\0')) {
    iRam20109cf4 = FUN_0ca58054(300);
    if (iRam20109cf4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc79a90,0x2cc797a8,0x2cdd56d0);
    }
    else {
      func_0x0c595e30(iRam20109cf4,acStack_268,300);
    }
  }
  if (((iRam20109cf0 == 0) &&
      (iVar1 = FUN_0c914678(0x2cc798fc,0x2cc798d4,acStack_13c,300), iVar1 != 0)) &&
     (acStack_13c[0] != '\0')) {
    iRam20109cf0 = FUN_0ca58054(300);
    if (iRam20109cf0 == 0) {
      FUN_0ca4ef40(3,0,0x2cc79ab4,0x2cc797a8,0x2cdd56d0);
    }
    else {
      func_0x0c595e30(iRam20109cf0,acStack_13c,300);
    }
  }
  FUN_0c8ee4cc(0x2ce0a7e0,1,0xc703941,0);
  FUN_0c8f7330(9,0xc7038d9,0);
  FUN_0c8f7330(3,0xc7038d9,0);
  FUN_0ca61a5c(1,auStack_2a8);
  FUN_0ca52f8c(auStack_2a8,auStack_294);
  uRam20109ce8 = uStack_27c;
  uRam20109cec = uStack_288;
  (*pcRam200eb234)(0x2cc79828);
  FUN_0c7045dc();
  return;
}



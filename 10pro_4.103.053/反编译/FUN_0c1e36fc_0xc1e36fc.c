// FUN_0c1e36fc @ 0xc1e36fc  (thumb)

undefined4 FUN_0c1e36fc(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cbcea6c,0x2cbcb8a4,0x2cbf5198,0x2cd78d98,param_1);
  if (iRam200fe31c == 0) {
    uStack_24 = 0;
    uStack_28 = 0x10002;
    uRam200fe314 = param_2;
    FUN_0c1f1118(1);
    uVar1 = FUN_0c1d9c60();
    iRam200fe31c = FUN_0c3506b8(uVar1,&uStack_28,0,0x200cecc0);
    if (iRam200fe31c == 0) {
LAB_0c1e37a4:
      FUN_0ca4ef40(3,0,0x2cbcea34,0x2cbcb8a4,0x2cbf5198,0x2cd78d98);
      return 0xffffffff;
    }
    if (iRam200fe318 == 0) {
      iRam200fe318 = FUN_0ca57fd4(0x60);
      if (iRam200fe318 == 0) {
        FUN_0ca3dfe4(0x2cbce878,0x351,0);
        goto LAB_0c1e37a4;
      }
      uVar1 = FUN_0c1d9534();
      FUN_0c2809d0(uVar1,iRam200fe318);
    }
    if (param_1 < 1) {
      param_1 = 500;
    }
    FUN_0c280bc0(iRam200fe318,0xc1e314d,param_1,param_1 >> 0x1f,0,0);
  }
  return 0;
}



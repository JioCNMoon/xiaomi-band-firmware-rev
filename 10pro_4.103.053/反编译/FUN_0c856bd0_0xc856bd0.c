// FUN_0c856bd0 @ 0xc856bd0  (thumb)

int FUN_0c856bd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cd0096c;
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc93eec);
    if (iVar1 != 0) {
      iVar1 = func_0x0c597140(param_1,0x2ccbd6cc);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_0cb39aa0();
      FUN_0c8f7474(0x250000,0,0);
      return 0;
    }
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      FUN_0cb39db4();
      uVar2 = FUN_0ca9d318();
      FUN_0c1ffaf8(uVar2,iVar1,0x2cc2e5bc);
      return iVar1;
    }
    uVar2 = 0x2ccc6614;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf5f38,uVar2);
  return 0;
}



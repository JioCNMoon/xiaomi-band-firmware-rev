// FUN_0c795d14 @ 0xc795d14  (thumb)

undefined4 FUN_0c795d14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    iVar1 = FUN_0ca41974(uRam2cdc3e10);
    if (iVar1 != 0) {
      uVar2 = FUN_0c795c88(param_1,param_4,0xffffff);
      FUN_0c8755f8(uVar2,0x2cbe8de4,iVar1);
      func_0x0c595e50(uVar2,0xc79438d,7,param_3);
      return uVar2;
    }
  }
  else {
    iVar1 = FUN_0c77fd5c(param_2);
    if (iVar1 == 0) {
      FUN_0c7827d0(param_2);
      FUN_0c782b2c();
    }
    else {
      iVar1 = FUN_0ca41974(*(undefined4 *)(iVar1 + 4));
      FUN_0c7827d0(param_2);
      uVar2 = FUN_0c782b2c();
      if (iVar1 != 0) {
        uVar2 = FUN_0c795c88(param_1,param_4,uVar2);
        FUN_0c8755f8(uVar2,0x2cbe8de4,iVar1);
        func_0x0c595e50(uVar2,0xc7941b1,7,param_2);
        return uVar2;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc95a98,0x2cca1904,0x2cde14ac,param_2);
  return 0;
}



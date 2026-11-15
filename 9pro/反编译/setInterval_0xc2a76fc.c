// setInterval @ 0xc2a76fc  (thumb)

undefined4 setInterval(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2a76cc(param_3);
  if (iVar1 == 0) {
    uVar2 = 4;
    uVar3 = 0x2c6d08a3;
  }
  else {
    if (iVar1 == param_2) {
      iVar1 = FUN_0c2a757c(param_3,0,param_1,iVar1);
      if (-1 < iVar1) {
        return 1;
      }
      uVar3 = 0x2c6d0901;
    }
    else {
      uVar3 = 0x2c6d08c8;
    }
    uVar2 = 3;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c6d2a03,0x2c6d1d92,param_3);
  return 0;
}



// FUN_0c45fe88 @ 0xc45fe88  (thumb)

void FUN_0c45fe88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = proxy_request();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6be4e5,0x2c6923b3,0x2c79177b,param_4);
  }
  else {
    iVar2 = FUN_0c083668(param_1);
    FUN_0c477c12(iVar1,0x2c76c42e,iVar2);
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c76c43a,0x2c6923b3,0x2c79177b,param_4);
      FUN_0c0834a4(iVar1);
    }
    else {
      uVar3 = FUN_0c088fcc(iVar1);
      FUN_0c0834a4(iVar1);
      FUN_0c068350(param_2,0x100,0x2c64bb12,uVar3);
      FUN_0c08372c(uVar3);
    }
  }
  return;
}



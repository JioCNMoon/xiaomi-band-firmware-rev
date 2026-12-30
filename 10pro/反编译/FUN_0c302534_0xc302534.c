// FUN_0c302534 @ 0xc302534  (thumb)

undefined4 FUN_0c302534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c2e8f5c(param_1,0x20104772);
    if (iVar1 == 0) {
      FUN_0c2f8a44(7,param_1);
      uVar2 = FUN_0c2fd6dc(param_1,param_2);
      FUN_0c2f8a28(7,param_1);
    }
    else {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c2e8f68(param_1,&uStack_2c);
      iVar1 = FUN_0c3042a4(6);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb570d0,&uStack_2c,0x2cd0007c);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0c144f08(0x2010477c);
  return uVar2;
}



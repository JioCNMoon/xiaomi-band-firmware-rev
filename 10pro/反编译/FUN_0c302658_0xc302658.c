// FUN_0c302658 @ 0xc302658  (thumb)

undefined4 FUN_0c302658(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c2e8f5c(param_1,0x20104772);
    if (iVar1 == 0) {
      FUN_0c2f8a44(7,param_1);
      uVar2 = FUN_0c2fd714(param_1,param_2,param_3,param_4);
      FUN_0c2f8a28(7,param_1);
    }
    else {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c2e8f68(param_1,&uStack_34);
      iVar1 = FUN_0c3042a4(6);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb57130,&uStack_34,0x2cd00048);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0c144f08(0x2010477c);
  return uVar2;
}



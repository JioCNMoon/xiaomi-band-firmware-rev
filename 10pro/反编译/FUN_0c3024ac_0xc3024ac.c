// FUN_0c3024ac @ 0xc3024ac  (thumb)

undefined4 FUN_0c3024ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c2e8f5c(param_1,0x20104772);
    if (iVar1 == 0) {
      FUN_0c2f8a44(7,param_1);
      uVar2 = FUN_0c2fd750(param_1);
      FUN_0c2f8a28(7,param_1);
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c2e8f68(param_1,&uStack_24);
      iVar1 = FUN_0c3042a4(6);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb570a0,&uStack_24,0x2cd00094);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0c144f08(0x2010477c);
  return uVar2;
}



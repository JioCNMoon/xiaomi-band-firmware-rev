// FUN_0c302768 @ 0xc302768  (thumb)

undefined4 FUN_0c302768(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  FUN_0c129b1c(0x2010477c);
  if (cRam20104770 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c2e8f28(0x20104772);
    if (iVar1 == 0) {
      uStack_14 = 0;
      iStack_24 = iVar1;
      iStack_20 = iVar1;
      iStack_1c = iVar1;
      iStack_18 = iVar1;
      FUN_0c2e8f68(0x20104772,&iStack_24);
      iVar1 = FUN_0c3042a4(6);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb57190,&iStack_24,0x2cd0001c);
      }
      uVar2 = 4;
    }
    else {
      uVar2 = FUN_0c2fd630(param_1);
    }
  }
  FUN_0c144f08(0x2010477c);
  return uVar2;
}



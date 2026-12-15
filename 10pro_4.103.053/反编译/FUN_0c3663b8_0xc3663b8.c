// FUN_0c3663b8 @ 0xc3663b8  (thumb)

undefined4 FUN_0c3663b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c347bf4(param_1,0x20102d87);
    if (iVar1 == 0) {
      uVar2 = FUN_0c360884(param_1);
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c347c04(param_1,&uStack_24);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc00a9c,&uStack_24,0x2cda1740);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0ca458a8(0x20102d90);
  return uVar2;
}



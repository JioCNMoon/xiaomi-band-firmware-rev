// FUN_0c3661dc @ 0xc3661dc  (thumb)

undefined4 FUN_0c3661dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c347bf4(param_1,0x20102d87);
    if (iVar1 == 0) {
      FUN_0c35adc0(7,param_1);
      uVar2 = FUN_0c36090c(param_1,param_2);
      FUN_0c35ad98(7,param_1);
    }
    else {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c347c04(param_1,&uStack_2c);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc00a0c,&uStack_2c,0x2cda178c);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0ca458a8(0x20102d90);
  return uVar2;
}



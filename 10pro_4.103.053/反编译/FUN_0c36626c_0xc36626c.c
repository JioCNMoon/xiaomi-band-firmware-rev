// FUN_0c36626c @ 0xc36626c  (thumb)

undefined4 FUN_0c36626c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  FUN_0ca4584c(0x20102d90);
  if (cRam20102d84 == '\0') {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0c347bf4(param_1,0x20102d87);
    if (iVar1 == 0) {
      FUN_0c35adc0(7,param_1);
      uVar2 = FUN_0c3608c4(param_1,param_2,param_3,param_4);
      FUN_0c35ad98(7,param_1);
    }
    else {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c347c04(param_1,&uStack_34);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc00a3c,&uStack_34,0x2cda1770);
      }
      uVar2 = 0x31;
    }
  }
  FUN_0ca458a8(0x20102d90);
  return uVar2;
}



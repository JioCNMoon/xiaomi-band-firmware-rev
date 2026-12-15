// FUN_0c6e48f0 @ 0xc6e48f0  (thumb)

undefined4 FUN_0c6e48f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc73b64);
  if (iVar1 == 0) {
    iVar1 = FUN_0c6d9964();
    if (iVar1 == 0) goto LAB_0c6e496c;
    iVar2 = FUN_0c1ff808(param_2,0x2cbc9800);
    if ((iVar2 != 0) && (iVar3 = FUN_0c200264(), iVar3 != 0)) {
      iVar2 = FUN_0c200248(iVar2);
      if (iVar2 != 0) {
        (**(code **)(iVar1 + 0x34))();
        return 1;
      }
      (**(code **)(iVar1 + 0x38))();
      return 1;
    }
  }
  iVar1 = func_0x0c597140(param_1,0x2cc73b9c);
  if (((iVar1 == 0) && (iVar1 = FUN_0c1ff808(param_2,0x2cbc9800), iVar1 != 0)) &&
     (iVar2 = FUN_0c200264(), iVar2 != 0)) {
    iVar2 = FUN_0c6e00c8();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc73bac,0x2cc6f468,0x2cdd3d2c);
      return 0;
    }
    iVar1 = FUN_0c200248(iVar1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c9862c8(iVar2,iVar1,0,0);
    return 1;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc73be0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0c6d9964();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iVar1 + 0x3c))(0xc6e4819,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc73bf0,0x2cc6f468,0x2cdd3d2c);
      return 0;
    }
    return 1;
  }
LAB_0c6e496c:
  FUN_0ca4ef40(3,0,0x2cc73b70,0x2cc6f468,0x2cdd3d2c);
  return 0;
}



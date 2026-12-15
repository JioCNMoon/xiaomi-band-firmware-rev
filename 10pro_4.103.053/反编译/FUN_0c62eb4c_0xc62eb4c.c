// FUN_0c62eb4c @ 0xc62eb4c  (thumb)

bool FUN_0c62eb4c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_1,0x2cc4ef8c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c62ea10();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x20))();
      return true;
    }
    uVar3 = 0x2cdc7b84;
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc4efa0);
    if (((iVar1 != 0) || (iVar1 = FUN_0c1ff808(param_2,0x2cc4efb8), iVar1 == 0)) ||
       (iVar2 = FUN_0c200264(), iVar2 == 0)) {
      iVar1 = func_0x0c597140(param_1,0x2cc4efc8);
      if (iVar1 == 0) {
        func_0x0c5976a0(0xc62eae9,0);
        iVar1 = func_0x0c596d60(0xc62eae9,0);
        return iVar1 == 1;
      }
      return false;
    }
    iVar1 = FUN_0c200248(iVar1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar2 = FUN_0c62ea10();
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x54))(iVar1);
      return true;
    }
    uVar3 = 0x2cdc7b6c;
  }
  FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc4e0d8,uVar3);
  return true;
}



// FUN_0c85b8c0 @ 0xc85b8c0  (thumb)

undefined4 FUN_0c85b8c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [244];
  
  if (iRam20116650 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbe774,0x2ccbe684,0x2cdf8150);
  }
  else {
    func_0x0c596e18(auStack_108,0,0xf0);
    iVar1 = FUN_0c85b874(param_2,param_1,auStack_108,0xf0);
    if (iVar1 - 1U < 0xf0) {
      uVar2 = (**(code **)(iRam20116650 + 0x5c))(auStack_108,iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}



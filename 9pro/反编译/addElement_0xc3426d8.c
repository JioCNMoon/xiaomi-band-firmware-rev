// addElement @ 0xc3426d8  (thumb)

undefined4 addElement(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c083420(0x200ad5f4);
  if (((iVar1 == 1) && (iVar1 = func_0x0c323de0(&UNK_0c3a1ed9,0), iVar1 != 0)) &&
     (iVar1 = FUN_0c3413d0(3), iVar1 != 0)) {
    func_0x0c06b0e8(3,0x2c6fe6b1,1);
  }
  iVar1 = transformOrigin(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = 0x2c6fe6e4;
  }
  else {
    iVar1 = FUN_0c342078(1,iVar1,0);
    if (iVar1 != 0) {
      FUN_0c341230();
      return 0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = 0x2c6fe709;
  }
  func_0x0c06b0e8(3,uVar2);
  return 0xffffffff;
}



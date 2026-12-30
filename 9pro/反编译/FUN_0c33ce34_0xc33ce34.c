// FUN_0c33ce34 @ 0xc33ce34  (thumb)

undefined4 FUN_0c33ce34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9d69,0x2c6fc6cd);
    }
  }
  else {
    if (iRam200d5478 != 0) {
      uVar2 = (**(code **)(iRam200d5478 + 8))();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9d91);
    }
  }
  return 0xffffffff;
}



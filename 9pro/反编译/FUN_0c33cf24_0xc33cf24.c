// FUN_0c33cf24 @ 0xc33cf24  (thumb)

undefined4 FUN_0c33cf24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9e77,0x2c6fce1d);
    }
  }
  else {
    if (iRam200d5478 != 0) {
      uVar2 = (**(code **)(iRam200d5478 + 0xc))();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9e9f);
    }
  }
  return 0xffffffff;
}



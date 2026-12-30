// FUN_0c33ced4 @ 0xc33ced4  (thumb)

undefined4 FUN_0c33ced4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9e1d,0x2c6fcaf3);
    }
  }
  else {
    if (iRam200d5478 != 0) {
      uVar2 = (**(code **)(iRam200d5478 + 8))();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9e45);
    }
  }
  return 0xffffffff;
}



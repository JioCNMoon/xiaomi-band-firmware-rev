//  @ 0xc33ce84  (thumb)

undefined4 FUN_0c33ce84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f9dc3,0x2c6fc77a);
    }
  }
  else {
    if (iRam200d5478 != 0) {
      uVar2 = (**(code **)(iRam200d5478 + 0xc))();
      return uVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f9deb);
    }
  }
  return 0xffffffff;
}



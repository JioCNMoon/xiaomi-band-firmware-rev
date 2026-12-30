// FUN_0c33cfc0 @ 0xc33cfc0  (thumb)

undefined4 FUN_0c33cfc0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200d5478 == 0) {
    iVar1 = FUN_0c3413d0(3);
    uVar2 = 0;
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6f9f2b);
    }
  }
  else {
    uVar2 = (**(code **)(iRam200d5478 + 0x20))();
  }
  return uVar2;
}



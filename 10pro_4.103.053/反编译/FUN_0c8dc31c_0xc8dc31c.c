// FUN_0c8dc31c @ 0xc8dc31c  (thumb)

undefined4 FUN_0c8dc31c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 != 5) {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccdb64);
    return 0;
  }
  FUN_0c19e420(param_1,0xffffffff,0x2cccdb78);
  iVar1 = FUN_0c19dc40(param_1,0xffffffff,0);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xffffffff,0x2cccdb80);
  uVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
  FUN_0c19d3c4(param_1,0xfffffffe);
  uVar3 = (**(code **)(iRam200eade4 + 0x54))(iVar1 << 0x10 | uVar2 & 0xffff,1);
  FUN_0c19e274(param_1,uVar3);
  return 1;
}



// FUN_0c3dc0b8 @ 0xc3dc0b8  (thumb)

undefined4 FUN_0c3dc0b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c758aca);
  }
  else {
    iVar1 = FUN_0c3dbf30();
    if (-1 < iVar1) {
      uVar2 = (**(code **)(param_1[1] + 0x34))(*param_1,param_1[3] + 0xc,param_3);
      return uVar2;
    }
  }
  return 0xffffffff;
}



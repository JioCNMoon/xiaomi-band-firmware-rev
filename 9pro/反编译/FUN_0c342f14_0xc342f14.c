// FUN_0c342f14 @ 0xc342f14  (thumb)

int FUN_0c342f14(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam200d5600 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fee12);
    }
    iVar1 = -5;
  }
  else if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fee30);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iRam200d5600 + 0x10))(*(undefined1 *)(param_1 + 4));
    if (iVar1 != 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c6fee4e,iVar1);
      }
      puVar3 = (undefined4 *)*param_1;
      FUN_0c070790(param_1);
      *puVar3 = 0;
    }
  }
  return iVar1;
}



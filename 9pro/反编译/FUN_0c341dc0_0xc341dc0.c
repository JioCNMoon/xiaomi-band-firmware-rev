// FUN_0c341dc0 @ 0xc341dc0  (thumb)

int FUN_0c341dc0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else if (iRam200d5620 == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(iRam200d5620 + 0x10))(*(undefined1 *)(param_1 + 1));
    if (iVar1 != 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c6fe1b6,iVar1);
      }
      puVar3 = (undefined4 *)*param_1;
      FUN_0c070790(param_1);
      *puVar3 = 0;
    }
  }
  return iVar1;
}



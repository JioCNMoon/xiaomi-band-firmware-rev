// FUN_0c342f8c @ 0xc342f8c  (thumb)

int FUN_0c342f8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c6fee7e);
  }
  if (iRam200d5600 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6feebe);
    }
    iVar1 = -5;
  }
  else if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6feedc);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iRam200d5600 + 0x14))(*(undefined1 *)(param_1 + 0x10),param_2);
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6feefa,iVar1);
    }
  }
  return iVar1;
}



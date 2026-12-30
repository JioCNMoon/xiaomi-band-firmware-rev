// FUN_0c343094 @ 0xc343094  (thumb)

int FUN_0c343094(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (iRam200d5600 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fefc8);
    }
    iVar1 = -5;
  }
  else if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fefe6);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iRam200d5600 + 0x20))(*(undefined1 *)(param_1 + 0x10));
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6ff004,iVar1);
    }
  }
  return iVar1;
}



// FUN_0c341ed8 @ 0xc341ed8  (thumb)

int FUN_0c341ed8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = -1;
  }
  else if (iRam200d5620 == 0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(iRam200d5620 + 0x28))(*(undefined1 *)(param_1 + 4));
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c6fe267,iVar1);
    }
  }
  return iVar1;
}



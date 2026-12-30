// FUN_0c2411d8 @ 0xc2411d8  (thumb)

int FUN_0c2411d8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200a1de8 + 0xc))();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6a937e,0x2c6a600e,0x2c6ab90a);
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(iRam200a1de8 + 0x34))(*(undefined2 *)(iVar1 + 0x10));
    if (iVar2 == 0) {
      FUN_0c06b0e8(4,0x2c6a939d,0x2c6a600e,0x2c6ab90a);
    }
    else {
      FUN_0c435190(*(undefined4 *)(iVar1 + 8));
    }
  }
  return iVar2;
}



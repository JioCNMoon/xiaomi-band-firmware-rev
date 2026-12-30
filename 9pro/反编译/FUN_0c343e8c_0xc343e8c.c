// FUN_0c343e8c @ 0xc343e8c  (thumb)

int FUN_0c343e8c(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_0c33e754(uRam200d560c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6ffb83);
    }
    iVar1 = -1;
  }
  else {
    uVar2 = (**(code **)(iVar1 + 8))(uRam200d561c);
    iVar1 = (int)uVar2;
    if ((iVar1 != 0) && (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar2 >> 0x20),iVar1), iVar1 != 0))
    {
      FUN_0c06b0e8(7,0x2c6ffbb8);
      iVar1 = 0;
    }
  }
  return iVar1;
}



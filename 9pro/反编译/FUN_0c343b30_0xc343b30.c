// FUN_0c343b30 @ 0xc343b30  (thumb)

int FUN_0c343b30(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  
  if (iRam200d55f8 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6ff84c);
    }
    uVar2 = (**(code **)(iRam200d55f8 + 0x14))
                      (uRam200d55f4,0x200ad6e8,5,*(code **)(iRam200d55f8 + 0x14),in_r3);
    iVar1 = (int)uVar2;
    if ((iVar1 != 0) && (iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar2 >> 0x20),iVar1), iVar1 != 0))
    {
      FUN_0c06b0e8(3,0x2c6ff873);
      iVar1 = 0;
    }
  }
  return iVar1;
}



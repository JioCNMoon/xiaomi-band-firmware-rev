// FUN_0c343b8c @ 0xc343b8c  (thumb)

int FUN_0c343b8c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 auStack_14 [2];
  
  if (iRam200d55f8 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6ff8a8);
    }
    auStack_14[0] = 1;
    uVar2 = (**(code **)(iRam200d55f8 + 0x18))(uRam200d55f4,auStack_14);
    iVar1 = (int)uVar2;
    if ((iVar1 != 0) && (iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar2 >> 0x20),iVar1), iVar1 != 0))
    {
      FUN_0c06b0e8(3,0x2c6ff8d2);
      iVar1 = 0;
    }
  }
  return iVar1;
}



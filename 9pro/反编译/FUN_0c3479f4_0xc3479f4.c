// FUN_0c3479f4 @ 0xc3479f4  (thumb)

int FUN_0c3479f4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0c065b16();
  iVar2 = FUN_0c3413d0(7);
  if (iVar2 != 0) {
    FUN_0c06b0e8(7,0x2c7025e1,0x2c704b95,uVar1);
  }
  uVar3 = (**(code **)(iRam200d5624 + 8))();
  iVar2 = (int)uVar3;
  if ((iVar2 != 0) && (iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),iVar2), iVar2 != 0)) {
    FUN_0c06b0e8(7,0x2c7025fe);
    iVar2 = 0;
  }
  return iVar2;
}



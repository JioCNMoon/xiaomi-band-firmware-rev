// FUN_0c3479e8 @ 0xc3479e8  (thumb)

int FUN_0c3479e8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 < 1) {
    iVar2 = -1;
  }
  else {
    uVar1 = FUN_0c065b16(*param_3);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c7025e1,0x2c704b95,uVar1);
    }
    uVar3 = (**(code **)(iRam200d5624 + 8))(param_1,uVar1);
    iVar2 = (int)uVar3;
    if ((iVar2 != 0) && (iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),iVar2), iVar2 != 0))
    {
      FUN_0c06b0e8(7,0x2c7025fe);
      iVar2 = 0;
    }
  }
  return iVar2;
}



// FUN_0c348e50 @ 0xc348e50  (thumb)

int FUN_0c348e50(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 < 1) {
    iVar2 = -1;
  }
  else {
    uVar1 = FUN_0c065b16(*param_3);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c70332f,uVar1);
    }
    uVar3 = (**(code **)(iRam200d55ec + 0x74))
                      (uRam200d55e4,uVar1 & 0xff,0x200d55e4,*(code **)(iRam200d55ec + 0x74),param_4)
    ;
    iVar2 = (int)uVar3;
    if ((iVar2 != 0) && (iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),iVar2), iVar2 != 0))
    {
      FUN_0c06b0e8(7,0x2c703358);
      iVar2 = 0;
    }
  }
  return iVar2;
}



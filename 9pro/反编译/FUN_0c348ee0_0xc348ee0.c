// FUN_0c348ee0 @ 0xc348ee0  (thumb)

undefined4 FUN_0c348ee0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    sVar1 = FUN_0c065b16(*param_3);
    sVar2 = FUN_0c065b16(param_3[1]);
    if (sVar2 != 0) {
      sVar2 = 1;
    }
    if (sVar1 != 1) {
      sVar1 = (ushort)(sVar1 == 2) * 2;
    }
    (**(code **)(iRam200d55ec + 0x40))(uRam200d55e4,sVar1,sVar2);
    uVar3 = 0;
  }
  return uVar3;
}



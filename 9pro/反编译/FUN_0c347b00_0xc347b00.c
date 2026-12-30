// FUN_0c347b00 @ 0xc347b00  (thumb)

undefined4 FUN_0c347b00(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_20 [8];
  
  if (1 < param_2) {
    FUN_0c346b04(*param_3,auStack_20);
    uVar1 = FUN_0c065b16(param_3[1]);
    iVar2 = FUN_0c343640(uVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        FUN_0c06b0e8(7,0x2c7026c7,0x2c704ff7,*param_3,uVar1);
      }
      uVar3 = (**(code **)(iRam200d5624 + 0x10))(param_1,auStack_20,uVar1);
      if ((int)uVar3 == 0) {
        return 0;
      }
      iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c06b0e8(7,0x2c7026f0);
      return 0;
    }
  }
  return 0xffffffff;
}



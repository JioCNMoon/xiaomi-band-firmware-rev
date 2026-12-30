// FUN_0c347194 @ 0xc347194  (thumb)

undefined4 FUN_0c347194(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
  if ((iRam200d55f0 == 0) || (param_2 < 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_18);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_18);
      FUN_0c06b0e8(7,0x2c7020c5,0x2c704c95,uVar2);
    }
    iVar1 = FUN_0c345174(auStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        FUN_0c06b0e8(7,0x2c7020ee);
      }
    }
    else {
      uVar3 = (**(code **)(iRam200d55f0 + 0x1c))(*(undefined4 *)(iVar1 + 8));
      if (((int)uVar3 != 0) &&
         (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3), iVar1 != 0)) {
        FUN_0c06b0e8(7,0x2c702115);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



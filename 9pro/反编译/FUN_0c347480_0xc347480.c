// FUN_0c347480 @ 0xc347480  (thumb)

undefined4 FUN_0c347480(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
  if ((iRam200d5604 == 0) || (param_2 < 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_18);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_18);
      FUN_0c06b0e8(7,0x2c702329,uVar2);
    }
    iVar1 = FUN_0c3451a0(auStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        FUN_0c06b0e8(7,0x2c702356);
      }
    }
    else {
      uVar3 = (**(code **)(iRam200d5604 + 0x18))(uRam200d55fc,auStack_18);
      if (((int)uVar3 != 0) &&
         (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3), iVar1 != 0)) {
        FUN_0c06b0e8(7,0x2c70237c);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



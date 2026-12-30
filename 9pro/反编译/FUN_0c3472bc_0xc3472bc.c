// FUN_0c3472bc @ 0xc3472bc  (thumb)

undefined4 FUN_0c3472bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  
  if ((iRam200d55f0 == 0) || (param_2 < 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_28);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_28);
      FUN_0c06b0e8(7,0x2c7021c2,0x2c704d4f,uVar2);
    }
    iVar1 = FUN_0c345174(auStack_28);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        FUN_0c06b0e8(7,0x2c7021eb);
      }
    }
    else {
      func_0x0c4349c0(auStack_20,0,0x10);
      uVar3 = (**(code **)(iRam200d55f0 + 0xc))(*(undefined4 *)(iVar1 + 8),auStack_20);
      if (((int)uVar3 != 0) &&
         (iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3), iVar1 != 0)) {
        FUN_0c06b0e8(7,0x2c702212);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



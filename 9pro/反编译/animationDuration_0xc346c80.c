// animationDuration @ 0xc346c80  (thumb)

undefined4 animationDuration(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  
  if ((iRam200d55f8 == 0) || (param_2 < 1)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_18);
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(auStack_18);
    func_0x0c06b0e8(7,0x2c701cf2,uVar2);
  }
  iVar1 = FUN_0c345148(auStack_18);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c3451e0(auStack_18);
    uVar2 = 3;
    uVar3 = 0x2c701d21;
  }
  else {
    uVar4 = (**(code **)(iRam200d55f8 + 0x1c))(uRam200d55f4,auStack_18);
    if ((int)uVar4 == 0) {
      return 0;
    }
    iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 7;
    uVar3 = 0x2c701d4e;
  }
  func_0x0c06b0e8(uVar2,uVar3);
  return 0;
}



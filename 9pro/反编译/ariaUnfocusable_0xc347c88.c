// ariaUnfocusable @ 0xc347c88  (thumb)

undefined4 ariaUnfocusable(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_20 [8];
  
  if ((iRam200d55f8 == 0) || (param_2 < 3)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_20);
  uVar1 = func_0x0c065b16(param_3[1]);
  uVar2 = func_0x0c065b16(param_3[2]);
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    uVar4 = FUN_0c3451e0(auStack_20);
    func_0x0c06b0e8(7,0x2c702773,uVar4,uVar1,uVar2);
  }
  iVar3 = FUN_0c345148(auStack_20);
  if (iVar3 == 0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0c3451e0(auStack_20);
    uVar4 = 3;
    uVar5 = 0x2c7027b2;
  }
  else {
    uVar6 = (**(code **)(iRam200d55f8 + 0x20))(uRam200d55f4,auStack_20,uVar1 & 0xff,uVar2 & 0xff);
    if ((int)uVar6 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = 7;
    uVar5 = 0x2c7027df;
  }
  func_0x0c06b0e8(uVar4,uVar5);
  return 0;
}



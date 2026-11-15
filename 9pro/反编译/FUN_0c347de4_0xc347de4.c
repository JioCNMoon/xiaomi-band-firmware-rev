//  @ 0xc347de4  (thumb)

undefined4 FUN_0c347de4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_20 [8];
  
  if ((iRam200d55f0 == 0) || (param_2 < 3)) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_20);
    uVar1 = func_0x0c065b16(param_3[1]);
    uVar2 = func_0x0c065b16(param_3[2]);
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      uVar4 = FUN_0c3451e0(auStack_20);
      func_0x0c06b0e8(7,0x2c702897,0x2c704d21,uVar4,uVar1,uVar2);
    }
    iVar3 = FUN_0c345174(auStack_20);
    if (iVar3 == 0) {
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c7028ce);
      }
    }
    else {
      uVar5 = (**(code **)(iRam200d55f0 + 0x24))
                        (*(undefined4 *)(iVar3 + 8),uVar1 & 0xff,uVar2 & 0xff);
      if (((int)uVar5 != 0) &&
         (iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5), iVar3 != 0)) {
        func_0x0c06b0e8(7,0x2c7028f5);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



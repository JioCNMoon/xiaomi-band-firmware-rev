//  @ 0xc347e9c  (thumb)

undefined4 FUN_0c347e9c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [12];
  
  if ((iRam200d55f0 == 0) || (param_2 < 7)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_30);
    uVar1 = func_0x0c065b16(param_3[1]);
    uVar2 = func_0x0c065b16(param_3[2]);
    uVar3 = func_0x0c065b16(param_3[3]);
    uVar4 = func_0x0c065b16(param_3[4]);
    uVar5 = func_0x0c065b16(param_3[5]);
    uVar6 = func_0x0c065b16(param_3[6]);
    iVar7 = FUN_0c3413d0(7);
    if (iVar7 != 0) {
      func_0x0c06b0e8(7,0x2c702925,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6);
    }
    iVar7 = FUN_0c345174(auStack_30);
    if (iVar7 == 0) {
      iVar7 = FUN_0c3413d0(7);
      if (iVar7 != 0) {
        func_0x0c06b0e8(7,0x2c7029be);
      }
    }
    else {
      uVar8 = (**(code **)(iRam200d55f0 + 0x2c))
                        (*(undefined4 *)(iVar7 + 8),uVar1,uVar2,uVar3,uVar4,uVar5,uVar6);
      if (((int)uVar8 != 0) &&
         (iVar7 = FUN_0c3413d0(7,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8), iVar7 != 0)) {
        func_0x0c06b0e8(7,0x2c7029e5);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



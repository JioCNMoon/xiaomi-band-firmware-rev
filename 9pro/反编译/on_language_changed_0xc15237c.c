// on_language_changed @ 0xc15237c  (thumb)

undefined8
on_language_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                   uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uStack_30;
  
  if (param_4 != -1) {
    return CONCAT44(param_4,param_3);
  }
  uVar4 = param_5 & 0xffffffef;
  param_5 = param_5 & 0x10;
  if (param_5 == 0) {
    uVar7 = 199;
    uVar5 = param_5;
    uVar6 = FUN_0c14ec14();
    param_5 = (uint)((ulonglong)uVar6 >> 0x20);
    if (param_5 == 6) goto LAB_0c1524ca;
    if (1 < param_5 - 2) {
      if (uVar4 == 0) {
        uVar1 = 0x4a;
      }
      else if (uVar4 == 1) {
        uVar1 = 0x48;
      }
      else {
        uVar1 = 0x16;
      }
      uStack_30 = FUN_0c14eba8(param_1,uVar1,(int)uVar6,param_5 - 2,uVar7);
      uVar6 = func_0x0c15e496(param_1,(int)((ulonglong)uStack_30 >> 0x20),(int)uVar6,param_5,param_3
                              ,0xffffffff,1,&uStack_30,uVar5);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      FUN_0c14c0d0(param_1,iVar2,(undefined4)uStack_30,uStack_30._4_4_);
      param_5 = extraout_r1;
      if (iVar2 != 6) {
        FUN_0c14c0d0(param_1,extraout_r1,param_3,0xffffffff);
        if (iVar2 != -1) {
          return uVar6;
        }
        FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar6,0xffffffff);
        uVar6 = FUN_0c14d222(param_1,0x2c661544);
        return uVar6;
      }
      goto LAB_0c1524ca;
    }
  }
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  while( true ) {
    if (uVar4 == uVar5) {
      uVar7 = 0x39;
    }
    else {
      uVar7 = 0x3b;
    }
    uVar1 = 0;
    uVar6 = FUN_0c14ec14(param_1,param_5,param_3,0xffffffff,uVar7);
    param_5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar7 = (undefined4)uVar6;
    if (param_5 == 6) goto LAB_0c1524ca;
    uVar6 = FUN_0c152312(param_1,param_5,uVar7,param_5);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      uVar6 = func_0x0c15e496(param_1,uVar3,uVar7,param_5,param_3,0xffffffff,0,0,uVar1);
      param_5 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar7 = (undefined4)uVar6;
      if (param_5 == 6) goto LAB_0c1524ca;
      if (param_5 != 0xffffffff) {
        FUN_0c14c0d0(param_1,param_5,param_3,0xffffffff);
        return uVar6;
      }
      uVar3 = 0xffffffff;
    }
    FUN_0c14c0d0(param_1,uVar3,uVar7);
    if (uVar5 != 0) break;
    uVar5 = 1;
    param_5 = extraout_r1_01;
  }
  FUN_0c14d222(param_1,0x2c661544);
  param_5 = extraout_r1_02;
LAB_0c1524ca:
  FUN_0c14c0d0(param_1,param_5,param_3,0xffffffff);
  return 0x600000000;
}



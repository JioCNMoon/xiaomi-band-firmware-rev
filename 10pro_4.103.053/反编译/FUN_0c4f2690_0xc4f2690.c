// FUN_0c4f2690 @ 0xc4f2690  (thumb)

undefined8 FUN_0c4f2690(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = FUN_0c4c0ef4(param_1[4],param_1[5]);
  if ((int)uVar4 == 0) {
    uVar4 = FUN_0c4c16a4(param_1[3],(int)((ulonglong)uVar4 >> 0x20),param_1[4],param_1[5],0x2cc24240
                        );
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_0c4c16a4(param_1[3],uVar2,(int)uVar4,uVar2,param_2);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0c4c0ef4();
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
      FUN_0ca4ef40(6,0,0x2cc24774,0x2cc24734,0x43,uVar1,param_2,param_3);
      uVar6 = FUN_0c4c19b0(param_1[3],extraout_r1_00,(int)uVar5,uVar3,param_1[4],param_1[5],param_3,
                           param_4);
      uVar7 = FUN_0c4c0edc();
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
        FUN_0ca4ef40(3,0,0x2cc2479c,0x2cc24734,0x48,uVar1,param_2);
        FUN_0c4c1d40(param_1[3]);
        uVar1 = extraout_r1_01;
      }
    }
    else {
      uVar6 = 0x300000000;
    }
    FUN_0c4c1044(param_1[3],uVar1,(int)uVar4,uVar2);
    FUN_0c4c1044(param_1[3],extraout_r1,(int)uVar5,uVar3);
    return uVar6;
  }
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0ca4ef40(3,0,0x2cc24740,0x2cc24734,0x3a,uVar1);
  return 0x300000000;
}



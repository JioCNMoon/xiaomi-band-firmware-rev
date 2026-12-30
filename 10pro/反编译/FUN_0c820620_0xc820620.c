// FUN_0c820620 @ 0xc820620  (thumb)

undefined8 FUN_0c820620(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar5 = FUN_0c7d62a8(param_1[4],param_1[5]);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_0c7d6a38(param_1[3],(int)((ulonglong)uVar5 >> 0x20),param_1[4],param_1[5],0x2cc9d6e0
                        );
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0c7d6a38(param_1[3],uVar3,(int)uVar5,uVar3,param_2);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar1 = FUN_0c7d62a8();
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
      FUN_0c85475c(1,0x2cc9dca0,0x2cc9dc3c,0x41,uVar2,param_2,param_3);
      uVar7 = app_signal(param_1[3],extraout_r1_01,(int)uVar6,uVar4,param_1[4],param_1[5],param_3,
                         param_4);
      uVar8 = FUN_0c7d6290();
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
        FUN_0c85475c(3,0x2cc9dcc8,0x2cc9dc3c,0x44,uVar2,param_2);
        goto_sport_waiting_page(param_1[3]);
        uVar2 = extraout_r1_02;
      }
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
      FUN_0c85475c(2,0x2cc9dc7c,0x2cc9dc3c,0x3f,uVar2,param_2);
      uVar7 = 0x300000000;
      uVar2 = extraout_r1;
    }
    FUN_0c7d63f8(param_1[3],uVar2,(int)uVar5,uVar3);
    FUN_0c7d63f8(param_1[3],extraout_r1_00,(int)uVar6,uVar4);
    return uVar7;
  }
  uVar3 = (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0c85475c(3,0x2cc9dc48,0x2cc9dc3c,0x38,uVar3);
  return 0x300000000;
}



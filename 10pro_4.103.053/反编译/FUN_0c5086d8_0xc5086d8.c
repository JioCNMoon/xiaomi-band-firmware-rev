// FUN_0c5086d8 @ 0xc5086d8  (thumb)

undefined8 FUN_0c5086d8(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uStack_30;
  
  iVar1 = FUN_0c4c1d88(param_2);
  if (iVar1 == 0) {
    uVar6 = FUN_0c4c1718(param_2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar10 = 7;
    FUN_0c4c16b4(param_2,uVar3,(int)uVar6,uVar3,0x2cbf3694);
    uVar7 = FUN_0c4c204c(param_2,0x2cc22100,param_3,param_4,0x2cc22100);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar2 = (undefined4)uVar7;
    uVar7 = FUN_0c4c1004(param_2,uVar4,uVar2,uVar4);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      uStack_30 = FUN_0c4c1a20(param_2,uVar5,(int)uVar6,uVar3);
      uVar8 = FUN_0c4c19b0(param_2,1,uVar2,uVar4,0,3,1,&uStack_30,uVar10);
      uVar9 = FUN_0c4c0edc();
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar7 = uStack_30;
      if ((int)uVar9 != 0) {
        FUN_0c4c1d40(param_2);
        uVar5 = extraout_r1_01;
        uVar7 = uStack_30;
      }
      uStack_30._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uStack_30._0_4_ = (undefined4)uVar7;
      FUN_0c4c1044(param_2,uVar5,(undefined4)uStack_30,uStack_30._4_4_);
      uStack_30 = uVar7;
      FUN_0c4c1044(param_2,extraout_r1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar5 = extraout_r1_00;
    }
    FUN_0c4c1044(param_2,uVar5,uVar2,uVar4);
    return uVar6;
  }
  if (param_4 < 0xfffffff5) {
    return CONCAT44(param_4,param_3);
  }
  FUN_0c271450(param_2);
  *param_3 = *param_3 + 1;
  return CONCAT44(param_4,param_3);
}



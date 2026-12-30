// realtime_data_get_src @ 0xc15e988  (thumb)

void realtime_data_get_src(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar5;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  piVar6 = param_2 + 0xc;
  uVar7 = get_gps_from_mobile_cb(param_1,piVar6);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar1 != 6) {
    iVar4 = param_2[0x1b];
    uStack_58 = *(undefined4 *)(iVar4 + -8);
    uStack_54 = *(undefined4 *)(iVar4 + -4);
    *(undefined8 *)(iVar4 + -8) = 0x300000000;
    if (iVar1 == 3) {
      uVar7 = sport_set_algo_stop_args(param_1,iVar4,param_2[6],param_2[7],0x300000000,1,&uStack_58)
      ;
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      FUN_0c14c0d0(param_1,uVar3,(int)uVar7,uVar3);
      FUN_0c14c0d0(param_1,extraout_r1_01,uStack_58,uStack_54);
      if (param_2[10] == 0) {
        return;
      }
      sport_set_algo_resume_args(*(undefined4 *)(param_1 + 0x18),piVar6);
      param_2[10] = 0;
      return;
    }
    FUN_0c14c0d0(param_1,iVar4,(int)uVar7);
    uVar7 = del_vibrator_effect_item
                      (param_1,extraout_r1_02,*(undefined4 *)(param_1 + 0x58),
                       *(undefined4 *)(param_1 + 0x5c),1,&uStack_58,0);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
    FUN_0c14c0d0(param_1,iVar1,uStack_58,uStack_54);
    if (iVar1 != 6) {
      uVar7 = FUN_0c14dcec(param_1,extraout_r1_03,*(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(param_1 + 0x3c),0x2e);
      iVar4 = (int)((ulonglong)uVar7 >> 0x20);
      uStack_40._4_4_ = iVar4;
      if (iVar4 != 6) {
        *param_2 = *param_2 + 1;
        *(int **)((int)uVar7 + 0x28) = param_2;
        uStack_40 = uVar7;
        uStack_38 = FUN_0c14dcec(param_1,iVar4,*(undefined4 *)(param_1 + 0x38),
                                 *(undefined4 *)(param_1 + 0x3c),0x2f);
        iVar5 = (int)((ulonglong)uStack_38 >> 0x20);
        if (iVar5 != 6) {
          *param_2 = *param_2 + 1;
          *(int **)((int)uStack_38 + 0x28) = param_2;
          uStack_50 = 0x300000000;
          uStack_48 = 0x300000000;
          uVar7 = FUN_0c17a958(param_1,iVar5,uVar3,iVar1,&uStack_40,&uStack_50);
          FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,iVar1);
          FUN_0c14c0d0(param_1,extraout_r1_05,(undefined4)uStack_40,uStack_40._4_4_);
          FUN_0c14c0d0(param_1,extraout_r1_06,(undefined4)uStack_38,uStack_38._4_4_);
          if ((int)uVar7 == 0) {
            return;
          }
          goto LAB_0c15e9aa;
        }
        FUN_0c14c0d0(param_1,6,(int)uVar7,iVar4);
        uVar7 = CONCAT44(extraout_r1_04,(undefined4)uStack_40);
      }
      uStack_40._0_4_ = (undefined4)uVar7;
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,iVar1);
    }
  }
LAB_0c15e9aa:
  uVar7 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
  uStack_40 = uVar7;
  uVar7 = sport_set_algo_stop_args
                    (param_1,(int)((ulonglong)uVar7 >> 0x20),param_2[8],param_2[9],0,3,1,&uStack_40)
  ;
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0c14c0d0(param_1,uVar2,(undefined4)uStack_40,uStack_40._4_4_);
  uVar3 = extraout_r1;
  if (param_2[10] != 0) {
    sport_set_algo_resume_args(*(undefined4 *)(param_1 + 0x18),piVar6);
    param_2[10] = 0;
    uVar3 = extraout_r1_00;
  }
  FUN_0c14c0d0(param_1,uVar3,(int)uVar7,uVar2);
  return;
}



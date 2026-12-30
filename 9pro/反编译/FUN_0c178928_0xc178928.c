// FUN_0c178928 @ 0xc178928  (thumb)

undefined8
FUN_0c178928(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  int *piStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  piVar4 = *(int **)param_6;
  uVar5 = *(uint *)((int)param_6 + 4);
  uVar1 = *param_6;
  uVar7 = *param_6;
  uVar8 = 0x300000000;
  uVar6 = sports_reminder_view_create();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 6) {
    return uVar6;
  }
  uVar8 = FUN_0c152312(param_1,iVar2,piVar4,uVar5,uVar8);
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 == 0) {
    uStack_30._4_4_ = uVar5;
    uVar8 = CONCAT44(uVar3,piVar4);
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    if (0xfffffff4 < uVar5) {
      *piVar4 = *piVar4 + 1;
      *piVar4 = *piVar4 + 1;
      uVar8 = CONCAT44(uVar3,piVar4);
      uVar7 = uVar1;
      uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
    }
LAB_0c178984:
    uStack_30._0_4_ = (undefined4)uVar8;
    uStack_38 = uVar7;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,iVar2);
    uVar7 = sport_audio_play(param_1,extraout_r1,param_3,param_4,0x81,2,&uStack_38);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(undefined4)uStack_38,uStack_38._4_4_);
    FUN_0c14c0d0(param_1,extraout_r1_00,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    piStack_40 = piVar4;
    uStack_3c = uVar5;
    uStack_48 = uVar6;
    uVar7 = FUN_0c150154(param_1,&UNK_0c1f8a51,1,0,2,&uStack_48);
    uStack_38._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
    if (uStack_38._4_4_ != 6) {
      uStack_38 = uVar7;
      uVar8 = FUN_0c150154(param_1,&UNK_0c1f8a51,1,1,2,&uStack_48);
      uStack_30._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
      uVar7 = uStack_38;
      if (uStack_30._4_4_ != 6) goto LAB_0c178984;
      uStack_30 = uVar8;
      FUN_0c14c0d0(param_1,6,(undefined4)uStack_38,uStack_38._4_4_);
      uVar7 = CONCAT44(extraout_r1_01,(undefined4)uStack_38);
    }
    uStack_38._0_4_ = (undefined4)uVar7;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,iVar2);
    uVar7 = 0x600000000;
  }
  return uVar7;
}



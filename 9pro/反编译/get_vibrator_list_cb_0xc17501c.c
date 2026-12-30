// get_vibrator_list_cb @ 0xc17501c  (thumb)

undefined8
get_vibrator_list_cb
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 *param_6,int param_7)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  
  uVar4 = *param_6;
  iVar3 = param_6[1];
  uStack_38 = param_3;
  iStack_34 = param_4;
  if (param_4 - 2U < 2) {
    uVar5 = FUN_0c14d222(param_1,0x2c663462);
    return uVar5;
  }
  if (1 < iVar3 - 2U) {
    uVar8 = 0;
    uVar5 = FUN_0c14ec14(param_1,param_6,uVar4,iVar3,param_7);
    puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
    if (puVar2 == (undefined4 *)0x6) {
      return 0x600000000;
    }
    param_6 = puVar2;
    if (param_7 == 0xca) {
      uVar6 = draw_battery_ver(param_1,puVar2,uVar4,iVar3);
      uVar1 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      param_6 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 < 0) goto LAB_0c17508e;
    }
    if (1 < (int)puVar2 - 2U) {
      uVar5 = sports_stats_stop(param_1,param_6,(int)uVar5,puVar2,uVar4,iVar3,1,&uStack_38,uVar8);
      return uVar5;
    }
  }
  uVar6 = FUN_0c156764(param_1,param_6,uStack_38,iStack_34);
  uStack_40._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
  if (uStack_40._4_4_ == 6) {
    return 0x600000000;
  }
  uStack_30 = uVar4;
  iStack_2c = iVar3;
  if (param_7 == 0xca) {
    uStack_40 = uVar6;
    uVar7 = FUN_0c14ea7a(param_1,0x2c6e589a);
    param_6 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
    uVar6 = CONCAT44(param_6,(undefined4)uStack_40);
    uVar5 = uStack_40;
    uVar1 = uStack_40;
    if (param_6 == (undefined4 *)0x6) goto LAB_0c17508e;
    uVar4 = 2;
    uStack_28 = uVar7;
  }
  else {
    uVar4 = 1;
    uVar7 = 0x300000000;
  }
  uStack_40._0_4_ = (undefined4)uVar6;
  uVar6 = pair_page_event_cb(param_1,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(param_1 + 0x50)
                             ,*(undefined4 *)(param_1 + 0x54),uVar4,&uStack_30);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  FUN_0c14c0d0(param_1,iVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar5 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  param_6 = extraout_r1;
  uVar1 = uVar5;
  if (iVar3 != 6) {
    uVar5 = finish_runcourse_default_page(param_1,extraout_r1,(int)uVar6,iVar3,param_7,1,&uStack_40)
    ;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),(undefined4)uStack_40,uStack_40._4_4_);
    return uVar5;
  }
LAB_0c17508e:
  uStack_40 = uVar1;
  FUN_0c14c0d0(param_1,param_6,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return 0x600000000;
}



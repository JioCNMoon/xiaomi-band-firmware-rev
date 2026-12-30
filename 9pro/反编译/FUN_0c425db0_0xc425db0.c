// FUN_0c425db0 @ 0xc425db0  (thumb)

undefined8 FUN_0c425db0(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  undefined8 uVar7;
  char cStack_61;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  iStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0c35d0f0(&iStack_60);
  iVar4 = FUN_0c35d3d4(&iStack_60,param_2);
  iVar3 = iStack_5c;
  iVar5 = iStack_60;
  if (iVar4 != 0) {
    FUN_0c35d024(&iStack_60);
    uVar7 = FUN_0c14da0e(param_1,0x2c70ce92,param_2);
    goto LAB_0c425df6;
  }
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iStack_5c;
  func_0x0c4349c0(&iStack_48,0,0x30);
  auStack_28._0_4_ = 0x100;
  iStack_3c = iVar3 + iVar5;
  iStack_40 = iVar5;
  iStack_44 = iVar5;
  iStack_38 = 0xd4;
  iStack_48 = param_1;
  iVar5 = FUN_0c16a7a0(&iStack_48,&cStack_61);
  if (iVar5 == 0) {
    if (cStack_61 != '\x01') {
      FUN_0c14d1d6(iStack_48,0x2c709eea,cStack_61,1);
      goto LAB_0c425e5a;
    }
    iVar5 = videography_bt_state(&iStack_48,&uStack_34);
    if (iVar5 != 0) goto LAB_0c425e5a;
    if ((uStack_34 != 0) && (iStack_30 = FUN_0c14e194(iStack_48,uStack_34 << 2), iStack_30 == 0)) {
LAB_0c425ea8:
      uStack_2c = 0xffffffff;
      goto LAB_0c425e5a;
    }
    for (uVar6 = 0; uVar6 < uStack_34; uVar6 = uVar6 + 1) {
      iVar5 = destory_sport_end_anim_view(&iStack_48);
      if (iVar5 == 0) goto LAB_0c425e5a;
      iVar5 = FUN_0c14d0d8(iStack_48,iVar5);
      if (iVar5 == 0) goto LAB_0c425ea8;
      *(int *)(iStack_30 + uVar6 * 4) = iVar5;
      if ((auStack_28[2] != '\0') && (iVar5 != iStack_38 + uVar6)) {
        auStack_28[2] = 0;
      }
    }
    uVar7 = new_record_audio_play(&iStack_48);
  }
  else {
LAB_0c425e5a:
    uVar7 = 0x600000000;
  }
  iVar5 = (int)uVar7;
  sport_report_data_get_src(&iStack_48);
  if ((int)((ulonglong)uVar7 >> 0x20) == -3) {
    uVar7 = render_sport_realtime_view(param_1,extraout_r1,iVar5,0xfffffffd);
    if ((int)uVar7 < 0) {
      FUN_0c35baf8();
      FUN_0c35f0d4(param_1);
      uVar7 = 0x600000000;
      goto LAB_0c425df6;
    }
    sp_count_down_del_timer(param_1,(int)((ulonglong)uVar7 >> 0x20),iVar5,0xfffffffd);
    if (extraout_r1_00 != 6) {
      if (0 < *(int *)(iVar5 + 0x20)) {
        iVar5 = *(int *)(*(int *)(iVar5 + 0x1c) + 4);
        puVar1 = (undefined8 *)(iVar5 + 0x20);
        uVar2 = *puVar1;
        uVar7 = *puVar1;
        if (0xfffffff4 < *(uint *)(iVar5 + 0x24)) {
          **(int **)puVar1 = **(int **)puVar1 + 1;
          uVar7 = uVar2;
        }
        goto LAB_0c425df6;
      }
      FUN_0c35e5e0(3,0x2c76b800,0x2c76b7e8,0x350,param_2);
    }
  }
  uVar7 = 0x300000000;
LAB_0c425df6:
  FUN_0c35d024(&iStack_60);
  return uVar7;
}



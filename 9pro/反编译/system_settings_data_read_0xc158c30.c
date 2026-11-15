// system_settings_data_read @ 0xc158c30  (thumb)

undefined4 system_settings_data_read(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uStack_60;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar6 = *param_1;
  if (param_2 == 0) {
    uVar9 = 0x300000000;
    uVar10 = 0x300000000;
LAB_0c158ca6:
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_60 = (undefined4)uVar10;
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = 0;
    while( true ) {
      if (param_1[4] != -0x7e) {
        uVar6 = on_create(param_1,0xffffff82);
        return uVar6;
      }
      iVar8 = param_1[6] + 1;
      uStack_50 = param_1[4];
      uStack_4c = param_1[5];
      uStack_48 = param_1[6];
      uStack_44 = param_1[7];
      uStack_40 = *(undefined8 *)(param_1 + 8);
      uStack_38 = param_1[10];
      uStack_34 = param_1[0xb];
      piVar3 = (int *)param_1[8];
      uVar4 = param_1[9];
      iStack_54 = iVar8;
      if (param_2 == 0) {
        FUN_0c14c0d0(uVar6);
        *(undefined8 *)(param_1 + 8) = 0x300000000;
        iVar8 = reset_setting(param_1,0x60,1,iVar8,&uStack_50,&iStack_54);
        if (iVar8 != 0) {
          return 0xffffffff;
        }
        iVar8 = (int)uStack_40;
        uVar13 = uStack_40._4_4_;
        if (((*(uint *)((int)uStack_40 + 4) & 0x7fffffff) == 0) && (iVar1 != 0)) {
          FUN_0c14c0d0(*param_1);
          uVar13 = extraout_r1_01;
        }
        else {
          uVar11 = 1;
          uVar10 = on_resume(param_1);
          FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar10 >> 0x20),iVar8,uVar13,uVar11);
          if ((int)uVar10 != 0) {
            return 0xffffffff;
          }
          uVar13 = extraout_r1;
          if (iVar1 == 0) {
            if (param_1[10] == 0x60) goto LAB_0c158e6c;
            FUN_0c1584be(param_1,0x42);
            repeat_end_tc_alarm_callback(param_1,0x5e);
            uVar13 = extraout_r1_00;
          }
          iVar1 = iVar1 + 1;
        }
      }
      else {
        if (0xfffffff4 < uVar4) {
          *piVar3 = *piVar3 + 1;
        }
        uVar13 = 0x4004;
        iVar2 = setting_page_item_state(uVar6,0x4004,uStack_60,uVar7,iVar1);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        piVar12 = &iStack_54;
        uVar10 = reset_setting(param_1,0x60,0,iVar8,&uStack_50,piVar12,piVar3,uVar4,uVar13);
        if ((int)uVar10 != 0) {
          uStack_40 = 0x300000000;
        }
        uVar10 = setting_page_item_state
                           (uVar6,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar5,iVar1,piVar12,
                            (int)uStack_40,uStack_40._4_4_,0x4004);
        uVar13 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) {
          return 0xffffffff;
        }
      }
      if (param_1[10] == 0x60) break;
      iVar8 = on_create(param_1);
      if (iVar8 != 0) {
        return 0xffffffff;
      }
      iVar8 = func_0x0c162954(param_1);
      if (iVar8 != 0) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + 1;
      if (param_1[4] != 0x7d) {
        uVar6 = common_ecb(param_1,0x2c661a7e);
        return uVar6;
      }
      creat_row_to_list(param_1,param_1 + 4);
      param_1[0xc] = 0;
      param_1[1] = param_1[5];
      iVar8 = set_fast_dnd_status(param_1,param_1[0xe]);
      if (iVar8 != 0) {
        return 0xffffffff;
      }
    }
    if (param_2 == 0) {
      FUN_0c1584be(param_1,0x24);
      update_row_from_list(param_1,iVar1 - 1U & 0xffff);
    }
    else {
      OptionalSwitcher_to_bool(uVar6,uVar13,uStack_60,uVar7);
      OptionalSwitcher_to_bool(uVar6,extraout_r1_02,(int)uVar9,uVar5);
      *param_3 = iVar1 + 1;
    }
LAB_0c158e6c:
    uVar6 = on_create(param_1);
    return uVar6;
  }
  uVar9 = FUN_0c14dd98(uVar6);
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = (undefined4)uVar9;
  if (iVar1 != 6) {
    uVar10 = on_resume(param_1,iVar1,uVar5,iVar1,0);
    FUN_0c14c0d0(uVar6,(int)((ulonglong)uVar10 >> 0x20),uVar5,iVar1);
    if ((int)uVar10 == 0) {
      uVar10 = FUN_0c14dd98(uVar6);
      iVar8 = (int)((ulonglong)uVar10 >> 0x20);
      if ((iVar8 != 6) && (iVar1 = on_signal(uVar6,iVar8,uVar5,iVar1,0x72), -1 < iVar1))
      goto LAB_0c158ca6;
    }
  }
  return 0xffffffff;
}



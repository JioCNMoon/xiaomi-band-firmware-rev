// finish_sport_page @ 0xc160094  (thumb)

int finish_sport_page(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_s16;
  
code_r0x0c160094:
  if (unaff_r4[4] != 0x7d) {
    common_ecb();
LAB_0c1600a2:
    FUN_0c14ae90(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x1c));
    return -1;
  }
  FUN_0c1584be();
  FUN_0c1584be();
  FUN_0c15848e();
LAB_0c160108:
  if (unaff_r6 != 0) goto LAB_0c1604f4;
LAB_0c16010e:
  if (unaff_r4[4] == 0x3d) {
    FUN_0c1584be();
    FUN_0c1584be();
    FUN_0c1584be();
    FUN_0c1585b8();
    iVar1 = FUN_0c157794();
    if (iVar1 != 0) goto LAB_0c1600a2;
    FUN_0c1584be();
    iVar1 = controller_init_on_start();
    if (iVar1 != 0) goto LAB_0c1600a2;
    if ((*(int *)(unaff_r7 + 0x18) == 0xb6) || (*(int *)(unaff_r7 + 0x18) == 0x3c)) {
      next_btn_cb();
    }
    FUN_0c15857e();
  }
  sport_stats_control_behavior();
  do {
    if (unaff_r4[4] == 0x7d) {
LAB_0c16025a:
      FUN_0c1584be();
      if (unaff_r10 != 0) {
        FUN_0c1584be();
      }
      iVar1 = FUN_0c157794();
      if (iVar1 != 0) {
        return -1;
      }
      if ((unaff_r4[4] != 0x3d) || (unaff_r5 == 0)) {
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          common_ecb();
          return -1;
        }
        func_0x0c4349c0(*(int *)(unaff_r4[0x10] + 0x100) + *(int *)(unaff_r7 + 8),0xb1,
                        *(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 8));
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_s16 * 0x14) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + unaff_s16 * 0x14) + -1;
        return 0;
      }
      FUN_0c1585b8();
      iVar1 = FUN_0c157794();
      if (iVar1 != 0) {
        return -1;
      }
      FUN_0c15857e();
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        FUN_0c1584be();
      }
      iVar1 = controller_init_on_start();
      if (iVar1 != 0) {
        return -1;
      }
      FUN_0c1585b8();
      FUN_0c15857e();
      return unaff_r5;
    }
    iVar1 = FUN_0c157f00();
    if (iVar1 != 0) {
      return -1;
    }
    if (unaff_r4[4] == 0x7d) goto LAB_0c16025a;
    if (unaff_r4[4] == -0x5b) {
      if (unaff_r10 == 0) {
        FUN_0c14da0e(*unaff_r4,0x2c662075);
        return -1;
      }
      iVar1 = FUN_0c157794();
      if (iVar1 != 0) {
        return -1;
      }
      if (unaff_r6 == 0) {
        iVar1 = sports_group_cnt_add();
        if (iVar1 != 0) {
          return -1;
        }
        iVar1 = ship_mode_timer_refresh();
        if (iVar1 != 0) {
          return -1;
        }
      }
      else {
        iVar1 = FUN_0c441c94();
        *(int *)(unaff_r7 + 0x1c) = iVar1;
        if (iVar1 == 0) {
          return -1;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0xb6;
        uVar3 = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      }
      goto code_r0x0c160094;
    }
    iVar1 = settings_set_disturb_switch_repeat_type();
    if (iVar1 < 0) {
      return -1;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0xb6;
    iVar4 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uVar3 = *(undefined4 *)(iVar4 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
    if (iVar1 != 0) break;
    iVar1 = FUN_0c157794();
    if (iVar1 != 0) goto LAB_0c160368;
    if (((unaff_r4[4] & 0xffffffdf) != 0x5b) ||
       ((uVar2 = FUN_0c159094(), uVar2 != 0x2c && ((uVar2 & 0xffffffbf) != 0x3d)))) {
      if (iVar4 == 0) {
        FUN_0c1584be();
        if (unaff_r10 != 0) {
          FUN_0c1584be();
          FUN_0c1584be();
          FUN_0c1584be();
          FUN_0c1584be();
        }
      }
      else if (unaff_r10 != 0) {
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        FUN_0c1584be();
      }
      FUN_0c1584be();
      if (unaff_r6 == 0) {
        iVar1 = sports_group_cnt_add();
        if (iVar1 != 0) goto LAB_0c160368;
        goto LAB_0c1603b4;
      }
      iVar1 = FUN_0c441c94();
      *(int *)(unaff_r7 + 0x1c) = iVar1;
      if (iVar1 == 0) goto LAB_0c160368;
      if (iVar4 != 0) goto LAB_0c160428;
      goto LAB_0c1603fa;
    }
    if (iVar4 == 0) {
      if (unaff_r10 != 0) {
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
      }
      FUN_0c1584be();
    }
    else {
      if (unaff_r10 != 0) {
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        FUN_0c1584be();
      }
      FUN_0c1584be();
      create_pwd_set_row_to_list();
    }
    iVar1 = handle_sport_best_data();
    if (iVar1 < 0) {
      return -1;
    }
  } while( true );
  if ((unaff_r8 != 0) && (iVar1 = page_list(), iVar1 != 0)) goto LAB_0c160368;
  if (((int)((uint)*(byte *)(unaff_r4[0x10] + 0x6e) << 0x1f) < 0) &&
     ((iVar4 == 0x3c || (iVar4 == 0x4f)))) {
    common_ecb();
    goto LAB_0c160368;
  }
  if (unaff_r10 != 0) {
    FUN_0c1584be();
    FUN_0c1584be();
    FUN_0c1584be();
    repeat_end_tc_alarm_callback();
    FUN_0c1584be();
  }
  if ((unaff_r6 == 0) || (unaff_r6 == -0x4f)) goto LAB_0c160490;
  uVar3 = FUN_0c14ae6c(*unaff_r4,iVar4);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  FUN_0c1584be();
  create_pwd_set_row_to_list();
LAB_0c1604f4:
  iVar1 = FUN_0c1595d0();
  if (iVar1 != 0) goto LAB_0c1600a2;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
  goto LAB_0c16010e;
LAB_0c160490:
  FUN_0c1584be();
  FUN_0c1584be();
  repeat_end_tc_alarm_callback();
  FUN_0c15849e();
LAB_0c1603b4:
  iVar1 = ship_mode_timer_refresh();
  if (iVar1 != 0) {
LAB_0c160368:
    FUN_0c14ae90(*unaff_r4,iVar4);
    goto LAB_0c1600a2;
  }
  iVar1 = *(int *)(unaff_r7 + 0x28);
  if (iVar4 != 0) {
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 1)) {
      FUN_0c1584be();
    }
LAB_0c160428:
    FUN_0c1584be();
    create_pwd_set_row_to_list();
    goto LAB_0c160108;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      FUN_0c1584be();
    }
    else if (iVar1 != 1) goto LAB_0c1603fa;
  }
  FUN_0c1584be();
LAB_0c1603fa:
  FUN_0c1584be();
  goto LAB_0c160108;
}



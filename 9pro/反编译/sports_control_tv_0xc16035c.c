// sports_control_tv @ 0xc16035c  (thumb)

int sports_control_tv(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_s16;
  
code_r0x0c16035c:
  iVar2 = FUN_0c441c94();
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  if (iVar2 == 0) {
LAB_0c160368:
    FUN_0c14ae90(*unaff_r4,unaff_r9);
LAB_0c1600a2:
    FUN_0c14ae90(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x1c));
    return -1;
  }
  if (unaff_r9 == 0) goto LAB_0c1603fa;
LAB_0c160428:
  FUN_0c1584be();
  create_pwd_set_row_to_list();
LAB_0c160108:
  if (unaff_r6 != 0) goto LAB_0c1604f4;
LAB_0c16010e:
  if (unaff_r4[4] == 0x3d) {
    FUN_0c1584be();
    FUN_0c1584be();
    FUN_0c1584be();
    FUN_0c1585b8();
    iVar2 = FUN_0c157794();
    if (iVar2 != 0) goto LAB_0c1600a2;
    FUN_0c1584be();
    iVar2 = controller_init_on_start();
    if (iVar2 != 0) goto LAB_0c1600a2;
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
      iVar2 = FUN_0c157794();
      if (iVar2 != 0) {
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
      iVar2 = FUN_0c157794();
      if (iVar2 != 0) {
        return -1;
      }
      FUN_0c15857e();
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        FUN_0c1584be();
      }
      iVar2 = controller_init_on_start();
      if (iVar2 != 0) {
        return -1;
      }
      FUN_0c1585b8();
      FUN_0c15857e();
      return unaff_r5;
    }
    iVar2 = FUN_0c157f00();
    if (iVar2 != 0) {
      return -1;
    }
    if (unaff_r4[4] == 0x7d) goto LAB_0c16025a;
    if (unaff_r4[4] == -0x5b) {
      if (unaff_r10 == 0) {
        FUN_0c14da0e(*unaff_r4,0x2c662075);
        return -1;
      }
      iVar2 = FUN_0c157794();
      if (iVar2 != 0) {
        return -1;
      }
      if (unaff_r6 == 0) {
        iVar2 = sports_group_cnt_add();
        if (iVar2 != 0) {
          return -1;
        }
        iVar2 = ship_mode_timer_refresh();
        if (iVar2 != 0) {
          return -1;
        }
      }
      else {
        iVar2 = FUN_0c441c94();
        *(int *)(unaff_r7 + 0x1c) = iVar2;
        if (iVar2 == 0) {
          return -1;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 0xb6;
        uVar3 = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      }
      if (unaff_r4[4] == 0x7d) {
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c15848e();
        goto LAB_0c160108;
      }
      common_ecb();
      goto LAB_0c1600a2;
    }
    iVar2 = settings_set_disturb_switch_repeat_type();
    if (iVar2 < 0) {
      return -1;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0xb6;
    iVar4 = unaff_r4[0x10];
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uVar3 = *(undefined4 *)(iVar4 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    unaff_r9 = *(int *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
    if (iVar2 != 0) break;
    iVar2 = FUN_0c157794();
    if (iVar2 != 0) goto LAB_0c160368;
    if (((unaff_r4[4] & 0xffffffdf) != 0x5b) ||
       ((uVar1 = FUN_0c159094(), uVar1 != 0x2c && ((uVar1 & 0xffffffbf) != 0x3d)))) {
      if (unaff_r9 == 0) {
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
      if (unaff_r6 != 0) goto code_r0x0c16035c;
      iVar2 = sports_group_cnt_add();
      if (iVar2 != 0) goto LAB_0c160368;
      goto LAB_0c1603b4;
    }
    if (unaff_r9 == 0) {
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
    iVar2 = handle_sport_best_data();
    if (iVar2 < 0) {
      return -1;
    }
  } while( true );
  if ((unaff_r8 != 0) && (iVar2 = page_list(), iVar2 != 0)) goto LAB_0c160368;
  if (((int)((uint)*(byte *)(unaff_r4[0x10] + 0x6e) << 0x1f) < 0) &&
     ((unaff_r9 == 0x3c || (unaff_r9 == 0x4f)))) {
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
  uVar3 = FUN_0c14ae6c(*unaff_r4,unaff_r9);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  FUN_0c1584be();
  create_pwd_set_row_to_list();
LAB_0c1604f4:
  iVar2 = FUN_0c1595d0();
  if (iVar2 != 0) goto LAB_0c1600a2;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
  goto LAB_0c16010e;
LAB_0c160490:
  FUN_0c1584be();
  FUN_0c1584be();
  repeat_end_tc_alarm_callback();
  FUN_0c15849e();
LAB_0c1603b4:
  iVar2 = ship_mode_timer_refresh();
  if (iVar2 != 0) goto LAB_0c160368;
  iVar2 = *(int *)(unaff_r7 + 0x28);
  if (unaff_r9 != 0) goto LAB_0c160414;
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      FUN_0c1584be();
    }
    else if (iVar2 != 1) goto LAB_0c1603fa;
  }
  FUN_0c1584be();
LAB_0c1603fa:
  FUN_0c1584be();
  goto LAB_0c160108;
LAB_0c160414:
  if (((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 1)) {
    FUN_0c1584be();
  }
  goto LAB_0c160428;
}



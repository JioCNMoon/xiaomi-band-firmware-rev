// app_start_warmup_stretch @ 0xc16081c  (thumb)

int app_start_warmup_stretch(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_s16;
  
code_r0x0c16081c:
  if (unaff_r10 != 0) {
LAB_0c1605b8:
    iVar1 = common_ecb();
    return iVar1;
  }
LAB_0c160644:
  FUN_0c1584be();
  setting_page_item_state();
  FUN_0c1584be();
LAB_0c160666:
  iVar1 = handle_sport_best_data();
  if (iVar1 < 0) {
    return -1;
  }
LAB_0c1605f8:
  do {
    if (unaff_r4[4] == 0x5d) {
LAB_0c160600:
      FUN_0c1584be();
      *(undefined4 *)(unaff_r4[0x10] + 0x130) = **(undefined4 **)(unaff_r4[0x10] + 0x130);
      iVar1 = on_create();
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
      data_cb();
      iVar1 = on_create();
      if (iVar1 != 0) {
        return -1;
      }
      main_list_item_click_cb();
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        FUN_0c1584be();
      }
      iVar1 = func_0x0c162904();
      if (iVar1 != 0) {
        return -1;
      }
      data_cb();
      main_list_item_click_cb();
      return unaff_r5;
    }
    if (unaff_r10 != 0) goto LAB_0c1605b8;
    iVar1 = on_create();
    if (iVar1 != 0) {
      return -1;
    }
    if (unaff_r4[4] == 0x5d) goto LAB_0c160600;
    if (unaff_r4[4] == -0x5b) {
      iVar1 = on_create();
      if (iVar1 != 0) {
        return -1;
      }
      if ((unaff_r4[4] == 0x2c) || (unaff_r4[4] == 0x5d)) goto LAB_0c1605b8;
      unaff_r10 = 1;
    }
    else {
      unaff_r10 = 0;
    }
    if (unaff_r4[4] != 0x2c) {
      if ((unaff_r4[4] & 0xffffffdf) == 0x5b) {
        iVar1 = FUN_0c159094();
        if (iVar1 == 0x2c) break;
        if (iVar1 == 0x3d) goto code_r0x0c16081c;
        if (iVar1 == 0x5d) break;
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0x24) = unaff_r9;
      if (unaff_r6 == 0) {
        iVar1 = func_0x0c162960();
        if (iVar1 != 0) {
          return -1;
        }
        iVar1 = ship_mode_timer_refresh();
        if (iVar1 != 0) {
          return -1;
        }
      }
      else {
        iVar1 = func_0x0c441c94();
        *(int *)(unaff_r7 + 0x1c) = iVar1;
        if ((iVar1 == 0) || (iVar1 = FUN_0c1595d0(), iVar1 != 0)) goto LAB_0c1600a2;
        *(undefined4 *)(unaff_r7 + 0x18) = 0xb6;
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4[0x10] + 0xbc);
      }
      if (unaff_r10 == 0) {
        FUN_0c1584be();
        setting_page_item_state();
        FUN_0c1584be();
      }
      else {
        FUN_0c1586e8();
      }
      if ((unaff_r4[4] == 0x3d) && (unaff_r10 == 0)) {
        FUN_0c1584be();
        FUN_0c1584be();
        FUN_0c1584be();
        data_cb();
        iVar1 = on_create();
        if (iVar1 != 0) {
LAB_0c1600a2:
          FUN_0c14ae90(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x1c));
          return -1;
        }
        FUN_0c1584be();
        iVar1 = func_0x0c162904();
        if (iVar1 != 0) goto LAB_0c1600a2;
        if ((*(int *)(unaff_r7 + 0x18) == 0xb6) || (*(int *)(unaff_r7 + 0x18) == 0x3c)) {
          next_btn_cb();
        }
        main_list_item_click_cb();
      }
      sport_stats_control_behavior();
      goto LAB_0c1605f8;
    }
    FUN_0c1584be();
    setting_page_item_state();
    FUN_0c1584be();
    FUN_0c1584be();
  } while( true );
  if (unaff_r10 == 0) goto LAB_0c160644;
  FUN_0c1586e8();
  goto LAB_0c160666;
}



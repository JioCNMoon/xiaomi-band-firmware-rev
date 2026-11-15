// handle_sport_best_data @ 0xc15ff70  (thumb)

int handle_sport_best_data
              (undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_5 == 0xffffffff) {
    FUN_0c159094(param_1,&uStack_68,0);
    param_5 = uStack_68 & 2;
  }
  iVar2 = setting_page_item_state(param_1);
  uVar3 = setting_page_item_state(param_1);
  iVar8 = *(int *)(param_1[0x10] + 0x104);
  if (param_4 == 0) {
    data_cb(param_1,0x6b,iVar2);
    main_list_item_click_cb(param_1,uVar3);
    FUN_0c1584be(param_1,0x11);
  }
  else {
    FUN_0c1584be(param_1,0x11);
    FUN_0c1584be(param_1,6);
    FUN_0c1584be(param_1,0xab);
    data_cb(param_1,0x6a,iVar2);
    main_list_item_click_cb(param_1,uVar3);
  }
  iVar9 = *(int *)(param_1[0x10] + 0x104);
  if (param_1[4] == 0x7b) {
    iVar4 = on_create(param_1);
    if (iVar4 == 0) {
      FUN_0c1584be(param_1,0x6f);
      if (param_5 != 0) {
        FUN_0c1584be(param_1,0xb);
        FUN_0c1584be(param_1,0x1b);
      }
      while( true ) {
        if (param_1[4] == 0x7d) goto LAB_0c16025a;
        if (param_1[4] != -0x5b) break;
        if (param_5 == 0) {
          FUN_0c14da0e(*param_1,0x2c662075);
          return -1;
        }
        iVar4 = on_create(param_1);
        if (iVar4 != 0) {
          return -1;
        }
        if (param_2 == 0) {
          iVar4 = func_0x0c162960(param_1,2);
          if (iVar4 != 0) {
            return -1;
          }
          iVar4 = ship_mode_timer_refresh
                            (param_1,&iStack_60,&uStack_64,&uStack_5c,&uStack_58,&iStack_50,0,0x7b);
          if (iVar4 != 0) {
            return -1;
          }
        }
        else {
          uStack_5c = func_0x0c441c94(param_1,param_3);
          if (uStack_5c == 0) {
            return -1;
          }
          iStack_60 = 0xb6;
          uStack_64 = *(undefined4 *)(param_1[0x10] + 0xbc);
          uStack_58 = 0xffffffff;
          iStack_50 = 0;
        }
        if (param_1[4] != 0x7d) {
          common_ecb(param_1,0x2c66208f);
          goto LAB_0c1600a2;
        }
        FUN_0c1584be(param_1,0xb);
        FUN_0c1584be(param_1,0x53);
        setting_page_item_state(param_1,((iStack_50 + 2) * 0x20 | (iStack_50 + 1) * 4) & 0xfc);
LAB_0c160108:
        if (param_2 != 0) {
LAB_0c1604f4:
          iVar4 = FUN_0c1595d0(param_1,uStack_5c,param_2);
          if (iVar4 != 0) goto LAB_0c1600a2;
          uStack_64 = *(undefined4 *)(param_1[0x10] + 0xbc);
        }
        if (param_1[4] == 0x3d) {
          FUN_0c1584be(param_1,0x11);
          FUN_0c1584be(param_1,6);
          FUN_0c1584be(param_1,0xab);
          uVar5 = data_cb(param_1,0x69,0xffffffff);
          iVar4 = on_create(param_1);
          if (iVar4 != 0) goto LAB_0c1600a2;
          FUN_0c1584be(param_1,0xe);
          iVar4 = func_0x0c162904(param_1);
          if (iVar4 != 0) goto LAB_0c1600a2;
          if ((iStack_60 == 0xb6) || (iStack_60 == 0x3c)) {
            next_btn_cb(param_1,uStack_5c);
          }
          main_list_item_click_cb(param_1,uVar5);
        }
        sport_stats_control_behavior
                  (param_1,iStack_60,uStack_64,uStack_5c,uStack_58,1,
                   param_2 == -0x35 || param_2 == -0x2d);
LAB_0c160252:
        if (param_1[4] == 0x7d) {
LAB_0c16025a:
          FUN_0c1584be(param_1,0xe);
          if (param_5 != 0) {
            FUN_0c1584be(param_1,0xe);
          }
LAB_0c160270:
          iVar4 = on_create(param_1);
          if (iVar4 != 0) {
            return -1;
          }
          if ((param_1[4] != 0x3d) || (param_6 == 0)) {
            if (param_4 == 0) {
              common_ecb(param_1,0x2c662135);
              return -1;
            }
            func_0x0c4349c0(*(int *)(param_1[0x10] + 0x100) + iVar8,0xb1,iVar9 - iVar8);
            *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar2 * 0x14) =
                 *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar2 * 0x14) + -1;
            return 0;
          }
          uVar5 = data_cb(param_1,0x6b,0xffffffff);
          iVar8 = on_create(param_1);
          if (iVar8 != 0) {
            return -1;
          }
          main_list_item_click_cb(param_1,iVar2);
          if (param_4 != 0) {
            FUN_0c1584be(param_1,0xe);
          }
          iVar2 = func_0x0c162904(param_1);
          if (iVar2 != 0) {
            return -1;
          }
          data_cb(param_1,0x6b,uVar3);
          main_list_item_click_cb(param_1,uVar5);
          return param_6;
        }
        iVar4 = on_create(param_1,0x2c);
        if (iVar4 != 0) {
          return -1;
        }
      }
      iVar4 = settings_set_disturb_switch_repeat_type(param_1,&uStack_54,0,1,0);
      uVar7 = uStack_54;
      if (iVar4 < 0) {
        return -1;
      }
      iStack_60 = 0xb6;
      uStack_5c = 0;
      uStack_64 = *(undefined4 *)(param_1[0x10] + 0xbc);
      iStack_50 = 0;
      uStack_58 = 0xffffffff;
      if (iVar4 == 0) {
        iVar4 = on_create(param_1);
        if (iVar4 == 0) {
          if (((param_1[4] & 0xffffffdf) == 0x5b) &&
             ((uVar6 = FUN_0c159094(param_1,&uStack_68,0), uVar6 == 0x2c ||
              ((uVar6 & 0xffffffbf) == 0x3d)))) {
            if (uVar7 == 0) {
              if (param_5 != 0) {
                FUN_0c1584be(param_1,0x70);
                FUN_0c1584be(param_1,0x18);
                FUN_0c1584be(param_1,7);
                FUN_0c1584be(param_1,0x51);
                FUN_0c1584be(param_1,0x18);
              }
              FUN_0c1584be(param_1,0x48);
            }
            else {
              if (param_5 != 0) {
                FUN_0c1584be(param_1,0x1b);
                FUN_0c1584be(param_1,7);
                FUN_0c1584be(param_1,0x4c);
                repeat_end_tc_alarm_callback(param_1,uVar7);
                FUN_0c1584be(param_1,0x1b);
              }
              FUN_0c1584be(param_1,0x42);
              create_pwd_set_row_to_list(param_1,uVar7);
            }
            iVar4 = handle_sport_best_data(param_1,param_2,param_3,1,0xffffffff,1);
            if (iVar4 < 0) {
              return -1;
            }
            goto LAB_0c160252;
          }
          if (uVar7 == 0) {
            FUN_0c1584be(param_1,0x71);
            if (param_5 != 0) {
              FUN_0c1584be(param_1,0x18);
              FUN_0c1584be(param_1,7);
              FUN_0c1584be(param_1,0x51);
              FUN_0c1584be(param_1,0x18);
            }
            uVar5 = 0x12;
          }
          else {
            if (param_5 != 0) {
              FUN_0c1584be(param_1,0x1b);
              FUN_0c1584be(param_1,7);
              FUN_0c1584be(param_1,0x4c);
              repeat_end_tc_alarm_callback(param_1,uVar7);
              FUN_0c1584be(param_1,0x1b);
            }
            uVar5 = 0x11;
          }
          FUN_0c1584be(param_1,uVar5);
          if (param_2 == 0) {
            iVar4 = func_0x0c162960(param_1,2);
            if (iVar4 == 0) goto LAB_0c1603b4;
          }
          else {
            uStack_5c = func_0x0c441c94(param_1,param_3);
            if (uStack_5c != 0) {
              if (uVar7 == 0) goto LAB_0c1603fa;
LAB_0c160428:
              FUN_0c1584be(param_1,0x41);
              create_pwd_set_row_to_list(param_1,uVar7);
              goto LAB_0c160108;
            }
          }
        }
      }
      else if ((param_3 == 0) || (iVar4 = page_list(param_1,uStack_54), iVar4 == 0)) {
        if (((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0) &&
           ((uVar7 == 0x3c || (uVar7 == 0x4f)))) {
          common_ecb(param_1,0x2c661f78);
        }
        else {
          if (param_5 != 0) {
            FUN_0c1584be(param_1,0x1b);
            FUN_0c1584be(param_1,7);
            FUN_0c1584be(param_1,0x4c);
            repeat_end_tc_alarm_callback(param_1,uVar7);
            FUN_0c1584be(param_1,0x1b);
          }
          if ((param_2 != 0) && (param_2 != -0x4f)) {
            uStack_5c = FUN_0c14ae6c(*param_1,uVar7);
            FUN_0c1584be(param_1,0x42);
            create_pwd_set_row_to_list(param_1,uVar7);
            goto LAB_0c1604f4;
          }
          FUN_0c1584be(param_1,0x11);
          FUN_0c1584be(param_1,0xb6);
          repeat_end_tc_alarm_callback(param_1,uVar7);
          update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
LAB_0c1603b4:
          iVar4 = ship_mode_timer_refresh
                            (param_1,&iStack_60,&uStack_64,&uStack_5c,&uStack_58,&iStack_50,0,0x7b);
          if (iVar4 == 0) {
            if (uVar7 != 0) {
              if (iStack_50 == 2) {
                uVar5 = 0x1d;
              }
              else if (iStack_50 == 3) {
                uVar5 = 0x1f;
              }
              else {
                if (iStack_50 != 1) goto LAB_0c160428;
                uVar5 = 0x1b;
              }
              FUN_0c1584be(param_1,uVar5);
              goto LAB_0c160428;
            }
            if (iStack_50 == 2) {
              uVar5 = 0x1c;
            }
            else if (iStack_50 == 3) {
              FUN_0c1584be(param_1,0x20);
              uVar5 = 0x20;
            }
            else {
              if (iStack_50 != 1) goto LAB_0c1603fa;
              uVar5 = 0x1e;
            }
            FUN_0c1584be(param_1,uVar5);
LAB_0c1603fa:
            FUN_0c1584be(param_1,0x47);
            goto LAB_0c160108;
          }
        }
      }
      FUN_0c14ae90(*param_1,uVar7);
LAB_0c1600a2:
      FUN_0c14ae90(*param_1,uStack_5c);
      return -1;
    }
  }
  else {
    if (param_1[4] != 0x5b) {
      uVar3 = 0x2c66211b;
LAB_0c1605b8:
      iVar2 = common_ecb(param_1,uVar3);
      return iVar2;
    }
    uVar7 = on_create(param_1);
    if (uVar7 == 0) {
      iVar4 = param_1[0x10];
      iStack_50 = *(int *)(iVar4 + 0x130);
      *(int **)(iVar4 + 0x130) = &iStack_50;
      uStack_40 = 2;
      uStack_3c = 0xffffffff;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      uStack_38 = *(undefined4 *)(iVar4 + 0xbc);
      uStack_34 = 1;
      uStack_4c = uVar7;
      FUN_0c1584be(param_1,0x7d);
      do {
        if (param_1[4] == 0x5d) {
LAB_0c160600:
          FUN_0c1584be(param_1,0x83);
          *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
          goto LAB_0c160270;
        }
        if (param_1[4] == -0x5b) {
          iVar4 = on_create(param_1);
          if (iVar4 != 0) {
            return -1;
          }
          if ((param_1[4] == 0x2c) || (param_1[4] == 0x5d)) {
            uVar3 = 0x2c6620b5;
            goto LAB_0c1605b8;
          }
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (param_1[4] == 0x2c) {
          FUN_0c1584be(param_1,0x80);
          setting_page_item_state(param_1,0);
          FUN_0c1584be(param_1,0xe);
          FUN_0c1584be(param_1,0xe);
        }
        else if ((param_1[4] & 0xffffffdf) == 0x5b) {
          iVar4 = FUN_0c159094(param_1,&uStack_68,0);
          if (iVar4 == 0x2c) {
LAB_0c16063e:
            if (!bVar1) goto LAB_0c160644;
            FUN_0c1586e8(param_1,0);
          }
          else {
            if (iVar4 != 0x3d) {
              if (iVar4 != 0x5d) goto LAB_0c160684;
              goto LAB_0c16063e;
            }
            if (bVar1) {
              uVar3 = 0x2c6620d0;
              goto LAB_0c1605b8;
            }
LAB_0c160644:
            FUN_0c1584be(param_1,0x80);
            setting_page_item_state(param_1,0);
            FUN_0c1584be(param_1,0xe);
          }
          iVar4 = handle_sport_best_data(param_1,param_2,param_3,1,uStack_68 & 2,1);
          if (iVar4 < 0) {
            return -1;
          }
        }
        else {
LAB_0c160684:
          uStack_5c = uVar7;
          uStack_54 = uVar7;
          if (param_2 == 0) {
            iVar4 = func_0x0c162960(param_1,2);
            if (iVar4 != 0) {
              return -1;
            }
            iVar4 = ship_mode_timer_refresh
                              (param_1,&iStack_60,&uStack_64,&uStack_5c,&uStack_58,&uStack_54,0,0x5b
                              );
            if (iVar4 != 0) {
              return -1;
            }
          }
          else {
            uStack_5c = func_0x0c441c94(param_1,param_3);
            if ((uStack_5c == 0) || (iVar4 = FUN_0c1595d0(param_1,uStack_5c,param_2), iVar4 != 0))
            goto LAB_0c1600a2;
            iStack_60 = 0xb6;
            uStack_64 = *(undefined4 *)(param_1[0x10] + 0xbc);
          }
          uVar6 = uStack_54;
          if (bVar1) {
            FUN_0c1586e8(param_1,uStack_54);
          }
          else {
            FUN_0c1584be(param_1,0x80);
            setting_page_item_state(param_1,uVar6 & 0xff);
            FUN_0c1584be(param_1,0xe);
          }
          if ((param_1[4] == 0x3d) && (!bVar1)) {
            FUN_0c1584be(param_1,0x11);
            FUN_0c1584be(param_1,6);
            FUN_0c1584be(param_1,0xab);
            uVar5 = data_cb(param_1,0x69,0xffffffff);
            iVar4 = on_create(param_1);
            if (iVar4 != 0) goto LAB_0c1600a2;
            FUN_0c1584be(param_1,0xe);
            iVar4 = func_0x0c162904(param_1);
            if (iVar4 != 0) goto LAB_0c1600a2;
            if ((iStack_60 == 0xb6) || (iStack_60 == 0x3c)) {
              next_btn_cb(param_1,uStack_5c);
            }
            main_list_item_click_cb(param_1,uVar5);
          }
          sport_stats_control_behavior
                    (param_1,iStack_60,uStack_64,uStack_5c,uStack_58,1,
                     param_2 == -0x35 || param_2 == -0x2d);
        }
        if (param_1[4] == 0x5d) goto LAB_0c160600;
        if (bVar1) {
          uVar3 = 0x2c6620f9;
          goto LAB_0c1605b8;
        }
        iVar4 = on_create(param_1,0x2c);
      } while (iVar4 == 0);
    }
  }
  return -1;
}



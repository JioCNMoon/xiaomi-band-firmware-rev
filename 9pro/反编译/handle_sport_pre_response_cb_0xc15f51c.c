// handle_sport_pre_response_cb @ 0xc15f51c  (thumb)

undefined4 handle_sport_pre_response_cb(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int aiStack_58 [4];
  int aiStack_48 [4];
  int aiStack_38 [5];
  
  iVar11 = param_1[6];
  iVar19 = param_1[0x10];
  bVar2 = *(byte *)(iVar19 + 0x6e);
  uVar20 = *param_1;
  *(byte *)(iVar19 + 0x6e) = bVar2 | 1;
  iStack_5c = 0;
  iVar3 = on_create();
  if (iVar3 == 0) {
    iVar3 = 0;
    if (param_1[4] == -0x7d) {
      if (param_1[10] != 0) {
        FUN_0c1575f4(param_1);
        goto LAB_0c15f56a;
      }
      iVar4 = FUN_0c14ae6c(uVar20,param_1[8]);
      iVar5 = on_create(param_1);
      iVar23 = 0;
      if (iVar5 != 0) goto LAB_0c15f580;
      if (param_2 == 0) {
        iVar3 = iVar4;
        if (iVar4 == 0) {
          iVar3 = 0x7e;
        }
        goto LAB_0c15f5cc;
      }
    }
    else {
      iVar4 = iVar3;
      if (param_2 == 0) {
        if (param_3 != 2) {
          common_ecb(param_1,0x2c661fd5);
          goto LAB_0c15f56a;
        }
        iVar3 = 0x7e;
LAB_0c15f5cc:
        iVar3 = FUN_0c14ae6c(uVar20,iVar3);
      }
    }
    on_create(param_1);
    iVar23 = iVar3;
    if (param_1[4] == -0x32) {
      iVar5 = on_create(param_1);
      if ((iVar5 != 0) || (iVar5 = func_0x0c162960(param_1,2), iVar5 != 0)) goto LAB_0c15f580;
      iStack_70 = 1;
    }
    else {
      FUN_0c1584be(param_1,6);
      iStack_70 = 0;
    }
    if (((iVar4 == 0) || (iVar5 = FUN_0c1593a0(param_1,iVar19,iVar4,2), -1 < iVar5)) &&
       (iVar5 = on_create(param_1,0x7b), iVar5 == 0)) {
      on_create(param_1);
      FUN_0c1584be(param_1,2);
      iVar12 = *(int *)(iVar19 + 0x104);
      create_pwd_set_row_to_list(param_1,0);
      iVar5 = iVar4;
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          iVar5 = 0x31;
        }
        else {
          iVar5 = 0x16;
        }
      }
      FUN_0c1584be(param_1,0x56);
      repeat_end_tc_alarm_callback(param_1,iVar5);
      setting_page_item_state(param_1,iStack_70);
      iVar5 = *(int *)(iVar19 + 0x118);
      aiStack_48[0] = 0;
      aiStack_48[1] = 0;
      aiStack_38[0] = 0;
      aiStack_38[1] = 0;
      aiStack_48[2] = 0;
      aiStack_38[2] = 0;
      iStack_64 = 0;
      do {
        while( true ) {
          iVar13 = param_1[4];
          if (iVar13 == 0x7d) {
            if (iStack_64 == 0) {
              uVar15 = param_1[1];
              uVar21 = param_1[5];
              uVar16 = param_1[6];
              uVar17 = param_1[0xc];
              if (iStack_70 == 0) {
                iVar13 = 0x2c661fd0;
                uVar10 = 7;
              }
              else {
                iVar13 = 0x2c661fb7;
                uVar10 = 8;
              }
              uVar18 = param_1[0xf];
              param_1[0xe] = iVar13;
              iVar8 = func_0x0c434888(iVar13);
              param_1[0xf] = iVar8 + iVar13;
              iVar8 = on_create(param_1);
              if (iVar8 == 0) {
                iVar8 = func_0x0c4421bc(param_1,uVar10,0,0,iVar13,uVar21,0,&iStack_64);
              }
              param_1[0xf] = uVar18;
              param_1[2] = uVar21;
              param_1[5] = uVar15;
              param_1[0xe] = uVar16;
              param_1[0xc] = uVar17;
              iVar13 = on_create(param_1);
              if (iVar13 != 0 || iVar8 != 0) goto LAB_0c15f580;
            }
            iVar13 = iStack_64;
            *(undefined4 *)(*(int *)(iVar19 + 0x100) + iVar12) = *(undefined4 *)(iStack_64 + 8);
            if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1e)) {
              FUN_0c14ad84(uVar20,*(undefined4 *)(iStack_64 + 0x18c));
              *(int *)(iVar13 + 400) = param_1[0xe] - iVar11;
              iVar11 = motion_reminder(uVar20,iVar11);
              *(int *)(iVar13 + 0x18c) = iVar11;
              if (iVar11 == 0) goto LAB_0c15f580;
            }
            iVar11 = on_create(param_1);
            if ((iVar11 != 0) || (iVar11 = FUN_0c1593a0(param_1,iVar19,0x78,2), iVar11 < 0))
            goto LAB_0c15f580;
            if (aiStack_48[0] == 0) {
              FUN_0c1584be(param_1,6);
            }
            else {
              on_create(param_1,aiStack_48);
            }
            FUN_0c1584be(param_1,0xbb);
            repeat_end_tc_alarm_callback(param_1,0x78);
            update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
            FUN_0c1584be(param_1,0xe);
            if (aiStack_38[0] != 0) {
              FUN_0c1584be(param_1,0x11);
              on_create(param_1,aiStack_48 + 4);
              FUN_0c1584be(param_1,0x24);
              update_row_from_list(param_1,0);
              FUN_0c1584be(param_1,0xe);
            }
            if (iVar4 != 0) {
              FUN_0c1584be(param_1,0x11);
              FUN_0c1584be(param_1,0xbb);
              repeat_end_tc_alarm_callback(param_1,iVar4);
              update_row_from_list(param_1,*(undefined2 *)(iVar19 + 0xbc));
            }
            system_pick_language(param_1);
            system_pick_language(param_1);
            if (iVar3 == 0) {
              if (iVar4 == 0) {
                FUN_0c1584be(param_1,0xbf);
                create_pwd_set_row_to_list(param_1,(*(int *)(iVar19 + 0x118) + 1) - iVar5);
              }
            }
            else {
              iVar11 = FUN_0c1593a0(param_1,iVar19,iVar3,1);
              if (iVar11 < 0) goto LAB_0c15f580;
              FUN_0c1584be(param_1,0xbb);
              repeat_end_tc_alarm_callback(param_1,iVar3);
              update_row_from_list(param_1,*(undefined2 *)(iVar19 + 0xbc));
            }
            if (param_3 != 0) {
              iVar11 = iVar3;
              if (param_3 != 1) {
                iVar11 = 0x16;
              }
              iVar11 = func_0x0c161ae4(*param_1,param_1,*(undefined4 *)(iVar19 + 0x194),iVar3,iVar11
                                       ,0);
              if (iVar11 == 0) goto LAB_0c15f580;
            }
            FUN_0c14ae90(uVar20,iVar4);
            FUN_0c14ae90(uVar20,iVar3);
            uVar20 = 0;
            goto LAB_0c15f7aa;
          }
          if (iVar13 == 0x3b) break;
          if (iVar13 == -0x28) {
            iVar13 = on_create(param_1);
            if (iVar13 != 0) goto LAB_0c15f580;
            if ((param_1[4] != 0x3b) && (param_1[4] != 0x3d)) {
              FUN_0c1584be(param_1,0x1b);
              iStack_6c = 1;
              goto LAB_0c15f876;
            }
            iStack_5c = FUN_0c14ae6c(uVar20,0x2e);
            iStack_6c = 0;
            iVar13 = 0;
          }
          else {
            iStack_6c = 0;
LAB_0c15f876:
            iVar13 = -1;
          }
          uVar15 = param_1[6];
          if (iVar13 == -1) {
            uVar6 = settings_set_disturb_switch_repeat_type(param_1,&iStack_5c,1,0,1);
            if ((int)uVar6 < 0) goto LAB_0c15f580;
          }
          else {
            uVar6 = 0;
          }
          iVar13 = iStack_5c;
          uVar14 = uVar6 & 0x10;
          uVar6 = uVar6 & 0xffffffef;
          if (iStack_5c != 0x3e) {
            if (iStack_5c != 0x3d) {
              if (iStack_5c == 0x7a) goto LAB_0c15f86a;
              goto LAB_0c15f896;
            }
            if (iStack_6c == 0) goto LAB_0c15f896;
LAB_0c15f86a:
            uVar15 = 0x2c661ff5;
LAB_0c15f86c:
            common_ecb(param_1,uVar15);
            goto LAB_0c15f580;
          }
          if ((iStack_6c == 0) && (uVar6 != 0)) goto LAB_0c15f86a;
LAB_0c15f896:
          uVar22 = uVar6 - 2;
          if (uVar22 < 2) {
            if (uVar14 != 0) {
              iVar8 = func_0x0c442d10(iVar19,iStack_5c,*(undefined4 *)(iVar19 + 0xbc));
              if (-1 < iVar8) {
                iVar13 = *(int *)(iVar19 + 0x74) + iVar8 * 0x10;
                bVar1 = *(byte *)(iVar13 + 0xc);
                uVar9 = ((uint)bVar1 << 0x19) >> 0x1c;
                if ((1 < uVar9 - 5) && (uVar9 != 9)) {
                  if (uVar6 == 2) {
                    uVar6 = 7;
                  }
                  else {
                    uVar6 = 8;
                  }
                  if (uVar6 != uVar9) {
                    *(byte *)(iVar13 + 0xc) = bVar1 & 0x87 | 0x48;
                    goto LAB_0c15f9a0;
                  }
                }
LAB_0c15fcb8:
                uVar15 = 0x2c66204e;
                goto LAB_0c15f86c;
              }
              iVar13 = on_destroy(param_1,iVar19,iVar13,uVar6 + 5 & 0xff);
              if (iVar13 < 0) goto LAB_0c15f580;
LAB_0c15f9a0:
              iVar13 = settings_pwd_set_item_get_by_index(param_1,aiStack_48 + iStack_6c * 4);
              if (iVar13 < 0) goto LAB_0c15f580;
            }
            iVar13 = func_0x0c4421bc(param_1,(uVar22 & 0xff) + 4 & 0xff,0,0,uVar15,param_1[5],0,
                                     aiStack_58);
            if (iVar13 != 0) goto LAB_0c15f580;
            if (uVar14 == 0) {
              if (iStack_5c == 0) {
                FUN_0c1584be(param_1,0x55);
              }
              else {
                FUN_0c1584be(param_1,0x54);
                repeat_end_tc_alarm_callback(param_1,iStack_5c);
              }
              uVar6 = (uVar22 & 0xff) + 1 & 0xff;
LAB_0c15f9e0:
              setting_page_item_state(param_1,uVar6);
            }
            else {
              *(undefined4 *)(aiStack_58[0] + 0xb8) = 1;
              FUN_0c1584be(param_1,0x50);
              FUN_0c1584be(param_1,0xbb);
              if (uVar22 == 0) {
LAB_0c15fcee:
                repeat_end_tc_alarm_callback(param_1,iStack_5c);
              }
              else {
                iVar13 = on_language_changed(uVar20,iStack_5c,0x2c662009);
                if (iVar13 == 0) goto LAB_0c15f580;
                repeat_end_tc_alarm_callback(param_1,iVar13);
                iVar8 = on_destroy(param_1,iVar19,iVar13,8);
                FUN_0c14ae90(uVar20,iVar13);
                if (iVar8 < 0) goto LAB_0c15f580;
              }
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
            }
          }
          else if (uVar6 == 0) {
            if (param_1[4] == 0x28) {
LAB_0c15fc2e:
              if ((iStack_5c != 0x3e) || (iStack_6c != 0)) {
                uVar6 = 0;
                goto LAB_0c15fc28;
              }
              if (iStack_64 != 0) {
                uVar15 = 0x2c662022;
                goto LAB_0c15f86c;
              }
              uVar6 = 0;
              iVar13 = iStack_70 + 7;
              goto LAB_0c15fc46;
            }
            if (iStack_5c - 0x3dU < 2) {
              uVar15 = 0x2c66200f;
              goto LAB_0c15f86c;
            }
            if (uVar14 != 0) {
              iVar8 = func_0x0c442d10(iVar19,iStack_5c,*(undefined4 *)(iVar19 + 0xbc));
              if (-1 < iVar8) goto LAB_0c15fcb8;
              iVar13 = on_destroy(param_1,iVar19,iVar13,5);
              if (iVar13 < 0) goto LAB_0c15f580;
              FUN_0c1584be(param_1,5);
              repeat_end_tc_alarm_callback(param_1,iStack_5c);
              FUN_0c1584be(param_1,0xbb);
              repeat_end_tc_alarm_callback(param_1,iStack_5c);
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
            }
            if ((aiStack_48[iStack_6c * 4] == 0) &&
               (iVar13 = refresh_ui(param_1,aiStack_48 + iStack_6c * 4), iVar13 != 0))
            goto LAB_0c15f580;
            if (iStack_5c == 0) {
              func_0x0c068350(aiStack_58,0x10,0x2c77f1f0,aiStack_48[iStack_6c * 4 + 1]);
              iVar13 = on_language_changed(uVar20,iStack_6c + 0x76,aiStack_58);
              if (iVar13 == 0) goto LAB_0c15f580;
              iVar8 = FUN_0c1593a0(param_1,iVar19,iVar13,2);
              if (iVar8 < 0) {
                FUN_0c14ae90(uVar20,iVar13);
                goto LAB_0c15f580;
              }
              FUN_0c1584be(param_1,0x70);
              FUN_0c1584be(param_1,0xbb);
              repeat_end_tc_alarm_callback(param_1,iVar13);
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
            }
            else {
              iVar13 = 0;
            }
            param_1[0x10] = aiStack_48[iStack_6c * 4];
            FUN_0c1584be(param_1,0xb6);
            repeat_end_tc_alarm_callback(param_1,8);
            update_row_from_list(param_1,0);
            if (iStack_5c == 0) {
              FUN_0c1584be(param_1,0xb6);
              repeat_end_tc_alarm_callback(param_1,iVar13);
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
              aiStack_48[iStack_6c * 4 + 1] = aiStack_48[iStack_6c * 4 + 1] + 1;
              FUN_0c14ae90(uVar20,iVar13);
            }
            else if (uVar14 != 0) {
              FUN_0c1584be(param_1,0xb6);
              repeat_end_tc_alarm_callback(param_1,iStack_5c);
              update_row_from_list(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
            }
            if (param_1[4] == 0x3d) {
              iVar13 = on_create(param_1);
              if ((iVar13 != 0) || (iVar13 = func_0x0c162904(param_1), iVar13 != 0))
              goto LAB_0c15f580;
            }
            else {
              FUN_0c1584be(param_1,6);
            }
            if (uVar14 == 0) {
              if (iStack_5c == 0) {
                start_btn_cb();
                FUN_0c1584be(param_1,0x51);
                uVar15 = 0xe;
                goto LAB_0c15fb12;
              }
              next_btn_cb(param_1);
              FUN_0c1584be(param_1,0x4c);
              repeat_end_tc_alarm_callback(param_1,iStack_5c);
            }
            else {
              start_btn_cb(param_1);
              uVar15 = 0x46;
LAB_0c15fb12:
              FUN_0c1584be(param_1,uVar15);
            }
            param_1[0x10] = *(undefined4 *)(param_1[0x10] + 4);
            iVar13 = settings_item_get_by_index(param_1);
            if (iVar13 != 0) goto LAB_0c15f580;
          }
          else {
            if (2 < uVar6 - 4) goto LAB_0c15fc2e;
            uVar6 = uVar6 - 3 & 0xff;
LAB_0c15fc28:
            iVar13 = 6;
LAB_0c15fc46:
            if (((uVar14 != 0) &&
                (iVar8 = settings_pwd_set_item_get_by_index(param_1,aiStack_48 + iStack_6c * 4),
                iVar8 < 0)) ||
               (iVar7 = func_0x0c4421bc(param_1,iVar13,uVar6,0,uVar15,param_1[5],0,&iStack_60),
               iVar8 = iStack_5c, iVar7 != 0)) goto LAB_0c15f580;
            if (1 < iVar13 - 7U) {
              if (uVar14 == 0) {
                if (iStack_5c == 0) {
                  FUN_0c1584be(param_1,0x55);
                }
                else {
                  FUN_0c1584be(param_1,0x54);
                  repeat_end_tc_alarm_callback(param_1,iStack_5c);
                }
                uVar6 = 0;
                goto LAB_0c15f9e0;
              }
              *(undefined4 *)(iStack_60 + 0xb8) = 1;
              iVar13 = func_0x0c442d10(iVar19,iStack_5c,*(undefined4 *)(iVar19 + 0xbc));
              if (-1 < iVar13) goto LAB_0c15fcb8;
              iVar13 = on_destroy(param_1,iVar19,iVar8,6);
              if (-1 < iVar13) {
                FUN_0c1584be(param_1,0x50);
                FUN_0c1584be(param_1,0x4d);
                repeat_end_tc_alarm_callback(param_1,iStack_5c);
                FUN_0c1584be(param_1,0xbb);
                goto LAB_0c15fcee;
              }
              goto LAB_0c15f580;
            }
            iStack_64 = iStack_60;
          }
          if (iStack_6c != 0) {
            FUN_0c1584be(param_1,0x1b);
          }
          FUN_0c14ae90(uVar20,iStack_5c);
          iStack_5c = 0;
        }
        iVar13 = on_create(param_1);
      } while (iVar13 == 0);
    }
  }
  else {
LAB_0c15f56a:
    iVar4 = 0;
    iVar23 = iVar4;
  }
LAB_0c15f580:
  FUN_0c14ae90(uVar20,iStack_5c);
  FUN_0c14ae90(uVar20,iVar4);
  FUN_0c14ae90(uVar20,iVar23);
  uVar20 = 0xffffffff;
LAB_0c15f7aa:
  *(byte *)(iVar19 + 0x6e) = bVar2;
  return uVar20;
}



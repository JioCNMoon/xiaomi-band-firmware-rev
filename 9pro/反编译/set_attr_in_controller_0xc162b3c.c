// set_attr_in_controller @ 0xc162b3c  (thumb)

undefined4 set_attr_in_controller(void)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r6;
  undefined8 *unaff_r7;
  int iVar13;
  undefined8 uVar14;
  
  on_resume();
  pcVar8 = *(code **)(*unaff_r4 + 0xf0);
  uVar14 = (*pcVar8)(*unaff_r4,pcVar8,unaff_r4[8],unaff_r4[9]);
  if ((int)((ulonglong)uVar14 >> 0x20) == 6) {
    iVar10 = *(int *)(*unaff_r4 + 0x18);
    FUN_0c1504b0(*unaff_r4,6,*(undefined4 *)(iVar10 + 0x80),*(undefined4 *)(iVar10 + 0x84));
  }
  else {
    *unaff_r7 = uVar14;
    uVar14 = on_resume();
    FUN_0c14c0d0(*unaff_r4,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)unaff_r7,
                 *(undefined4 *)((int)unaff_r7 + 4));
    if ((int)uVar14 == 0) {
      FUN_0c1584be();
      iVar10 = on_create();
      if (iVar10 == 0) {
        *(undefined4 *)(unaff_r7 + 1) = 0xffffffff;
LAB_0c162c72:
        do {
          iVar10 = unaff_r4[4];
          iVar13 = unaff_r4[0x10];
          if (iVar10 != -0x59) {
            if (iVar10 != -0x7e) {
              if (iVar10 == 0x28) {
                if (unaff_r6 == 0) {
LAB_0c163762:
                  if (-1 < *(int *)(unaff_r7 + 1)) {
                    main_list_item_click_cb();
                  }
                  return 0;
                }
                iVar6 = 0;
                goto LAB_0c1632dc;
              }
              if (iVar10 != 0x2e) {
                if (iVar10 != 0x5b) goto LAB_0c163762;
                bVar2 = false;
                goto LAB_0c16370e;
              }
              iVar10 = on_create();
              if (iVar10 != 0) {
                return 0xffffffff;
              }
              goto LAB_0c162c9e;
            }
            if (-1 < *(int *)(unaff_r7 + 1)) goto LAB_0c162b1a;
            iVar10 = 3;
            iVar6 = 0;
LAB_0c1632ee:
            iVar4 = settings_item_get_by_index(iVar13);
            if (iVar4 == 0x4a) {
              iVar4 = 0x47;
              *(undefined1 *)(*(int *)(iVar13 + 0x100) + *(int *)(iVar13 + 0x118)) = 0x47;
              goto LAB_0c16330a;
            }
            if (iVar4 < 0x4b) {
              if (iVar4 == 0x41) {
                uVar7 = 0x42;
                iVar5 = *(int *)(iVar13 + 0x100);
                iVar11 = *(int *)(iVar13 + 0x118);
              }
              else {
                if (iVar4 != 0x47) goto LAB_0c163304;
                uVar7 = 0x48;
                iVar5 = *(int *)(iVar13 + 0x100);
                iVar11 = *(int *)(iVar13 + 0x118);
              }
LAB_0c163370:
              *(undefined1 *)(iVar5 + iVar11) = uVar7;
LAB_0c16330a:
              if (iVar6 != 0) {
                sport_subscribe_gps_uorb_data();
              }
              if (iVar10 != 3) {
                if (iVar10 == 2) {
                  FUN_0c1584be();
                  repeat_end_tc_alarm_callback();
                  update_row_from_list();
                  FUN_0c1584be();
                  FUN_0c1584be();
                  repeat_end_tc_alarm_callback();
                  update_row_from_list();
                }
                else if (iVar10 == 1) {
                  FUN_0c1584be();
                }
                else {
                  iVar10 = 0;
                }
                goto LAB_0c163428;
              }
              iVar10 = system_settings_data_read();
              if (iVar10 != 0) {
                return 0xffffffff;
              }
              if (((iVar4 == 0x41) || (0x41 < iVar4)) || (iVar4 != 0x31)) goto LAB_0c163612;
LAB_0c16361c:
              FUN_0c1584be();
              update_row_from_list();
              goto LAB_0c1635a8;
            }
            if (iVar4 != 0xb6) {
              if (iVar4 == 0xbc) {
                uVar7 = 0xbd;
                iVar5 = *(int *)(iVar13 + 0x100);
                iVar11 = *(int *)(iVar13 + 0x118);
                goto LAB_0c163370;
              }
LAB_0c163304:
              iVar4 = 0;
              goto LAB_0c16330a;
            }
            iVar12 = *(int *)(iVar13 + 0x118);
            iVar11 = *(int *)(iVar13 + 0x100);
            *(int *)((int)unaff_r7 + 4) = iVar12;
            iVar12 = iVar11 + iVar12;
            uVar9 = (uint)*(ushort *)(iVar12 + 5);
            iVar5 = iVar13;
            if (((*(int *)(iVar12 + 1) != 0x3c) || (iVar10 != 0)) || (iVar6 != 0)) {
              do {
                for (iVar12 = *(int *)(*(int *)(iVar5 + 0xcc) + uVar9 * 8 + 4); -1 < iVar12;
                    iVar12 = *(int *)(*(int *)(iVar5 + 0x74) + iVar12 * 0x10 + 8)) {
                  if (*(int *)(*(int *)(iVar5 + 0x74) + iVar12 * 0x10) == 0x56) {
                    iVar4 = 0xba;
                    *(undefined1 *)(iVar11 + *(int *)((int)unaff_r7 + 4)) = 0xba;
                    goto LAB_0c16330a;
                  }
                }
                uVar9 = *(uint *)(iVar5 + 0xc);
                piVar1 = (int *)(iVar5 + 4);
                iVar5 = *piVar1;
              } while (*piVar1 != 0);
              goto LAB_0c16330a;
            }
            iVar4 = 0x31;
LAB_0c163428:
            *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
            while (unaff_r4[4] != 0x29) {
              iVar6 = *(int *)((int)unaff_r7 + 0xc);
              if (0xfffe < iVar6) goto LAB_0c162b1a;
              if (unaff_r4[4] == -0x5b) {
                FUN_0c1584be();
                update_row_from_list();
                FUN_0c1584be();
                create_pwd_set_row_to_list();
                goto LAB_0c1634e2;
              }
              iVar5 = controller_init_on_start();
              if (iVar5 != 0) {
                return 0xffffffff;
              }
              *(int *)((int)unaff_r7 + 0xc) = iVar6 + 1;
              if (unaff_r4[4] == 0x29) break;
              iVar6 = on_create();
              if (iVar6 != 0) {
                return 0xffffffff;
              }
            }
            iVar6 = on_create();
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            if (iVar4 != 0x41) {
              if (iVar4 < 0x42) {
                if (iVar4 == 0x31) goto LAB_0c16361c;
              }
              else if (((iVar4 == 0xba) || (iVar4 == 0xbc)) || (iVar4 == 0x47)) goto LAB_0c163612;
              if (iVar10 != 2) {
                if (iVar10 != 1) goto LAB_0c163612;
                FUN_0c1584be();
                goto LAB_0c163598;
              }
              FUN_0c1584be();
              goto LAB_0c163542;
            }
LAB_0c163612:
            FUN_0c1584be();
            goto LAB_0c163598;
          }
          iVar10 = on_create();
          if (iVar10 != 0) {
            return 0xffffffff;
          }
          if (unaff_r4[4] == 0x28) {
            iVar6 = unaff_r6;
            if (unaff_r6 != 0) {
LAB_0c1632dc:
              iVar4 = on_create();
              iVar10 = 0;
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              goto LAB_0c1632ee;
            }
          }
          else if (unaff_r4[4] == 0x5b) {
            bVar2 = true;
LAB_0c16370e:
            settings_item_get_by_index(iVar13);
            if (bVar2) {
              sport_subscribe_gps_uorb_data();
            }
            iVar10 = on_create();
            if (iVar10 != 0) {
              return 0xffffffff;
            }
            iVar10 = sport_setting_get_item();
            if (iVar10 != 0) {
              return 0xffffffff;
            }
            iVar10 = on_create();
            if (iVar10 != 0) {
              return 0xffffffff;
            }
            FUN_0c1584be();
            goto LAB_0c162c72;
          }
          iVar10 = 1;
LAB_0c162c9e:
          if (unaff_r4[4] == -0x57) {
            iVar13 = settings_item_get_by_index(iVar13);
            if (iVar13 == 0x34) {
LAB_0c162b1a:
              uVar3 = common_ecb();
              return uVar3;
            }
            if (iVar10 != 0) {
              sport_subscribe_gps_uorb_data();
            }
            FUN_0c1584be();
            repeat_end_tc_alarm_callback();
            update_row_from_list();
          }
          else {
            iVar6 = system_settings_data_write();
            if (iVar6 == 0) goto LAB_0c162b1a;
            iVar13 = settings_item_get_by_index(iVar13);
            if (iVar13 == 0x34) {
              uVar14 = FUN_0c14eb9c(*unaff_r4,unaff_r4[8]);
              *unaff_r7 = uVar14;
              uVar14 = on_resume();
              FUN_0c14c0d0(*unaff_r4,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)unaff_r7,
                           *(undefined4 *)((int)unaff_r7 + 4));
              if ((int)uVar14 != 0) {
                return 0xffffffff;
              }
              FUN_0c1584be();
            }
            else {
              if (iVar10 != 0) {
                sport_subscribe_gps_uorb_data();
              }
              FUN_0c1584be();
              repeat_end_tc_alarm_callback();
            }
          }
          iVar10 = on_create();
        } while (iVar10 == 0);
      }
    }
  }
  return 0xffffffff;
LAB_0c1634e2:
  if (unaff_r4[4] == 0x29) goto LAB_0c163512;
  if (unaff_r4[4] == -0x5b) {
    iVar6 = on_create();
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    iVar6 = controller_init_on_start();
    if (iVar6 != 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar6 = controller_init_on_start();
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be();
  }
  FUN_0c1584be();
  if (unaff_r4[4] == 0x29) goto LAB_0c163512;
  iVar6 = on_create();
  if (iVar6 != 0) {
    return 0xffffffff;
  }
  goto LAB_0c1634e2;
LAB_0c163512:
  iVar6 = on_create();
  if (iVar6 != 0) {
    return 0xffffffff;
  }
  FUN_0c1584be();
  if (iVar4 == 0x41) {
LAB_0c163582:
    FUN_0c1584be();
    FUN_0c1584be();
  }
  else {
    if (iVar4 < 0x42) {
      if (iVar4 == 0x31) {
        FUN_0c1584be();
LAB_0c1635a8:
        update_row_from_list();
        *(undefined4 *)(iVar13 + 0x44) = 1;
        goto LAB_0c162c72;
      }
    }
    else if (((iVar4 == 0xba) || (iVar4 == 0xbc)) || (iVar4 == 0x47)) goto LAB_0c163582;
    if (iVar10 == 2) {
      FUN_0c1584be();
LAB_0c163542:
      update_row_from_list();
      FUN_0c1584be();
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
      course_waiting();
      goto LAB_0c162c72;
    }
    if (iVar10 == 1) {
      FUN_0c1584be();
      FUN_0c1584be();
    }
    else {
      FUN_0c1584be();
      FUN_0c1584be();
      FUN_0c1584be();
    }
  }
LAB_0c163598:
  update_row_from_list();
  goto LAB_0c162c72;
}



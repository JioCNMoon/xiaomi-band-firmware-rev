// join_course_cb @ 0xc1637f4  (thumb)

undefined4 join_course_cb(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = param_1[4];
  if (iVar4 == -0x4b) {
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = join_course_cb(param_1,0x10);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar1 = param_1[0x10];
    iVar4 = settings_item_get_by_index(iVar1);
    if (iVar4 == 0xb6) {
      param_3 = *(int *)(iVar1 + 0x100);
      param_4 = *(int *)(iVar1 + 0x118);
    }
    uVar3 = 0x97;
    if (iVar4 == 0xb6) {
      *(undefined1 *)(param_3 + param_4) = 0xb5;
    }
  }
  else if (iVar4 + 0x4a < 0 == SCARRY4(iVar4,0x4a)) {
    if (iVar4 != -0x26) {
      if (iVar4 + 0x26 < 0 == SCARRY4(iVar4,0x26)) {
        if (iVar4 < 0x2e) {
          if ((0x20 < iVar4) && ((int)((0x1401U >> (iVar4 - 0x21U & 0xff)) << 0x1f) < 0)) {
LAB_0c1638ba:
            iVar1 = on_create(param_1);
            if (iVar1 != 0) {
              return 0xffffffff;
            }
            iVar1 = join_course_cb(param_1,0x10);
            if (iVar1 != 0) {
              return 0xffffffff;
            }
            if (iVar4 == 0x2b) {
              uVar3 = 0x8d;
            }
            else {
              if (0x2b < iVar4) goto LAB_0c1638f0;
              if (iVar4 == -0x4c) {
                FUN_0c1584be(param_1,0xe);
                uVar3 = 6;
              }
              else if (iVar4 == 0x21) {
                uVar3 = 0x96;
              }
              else {
                do {
                  func_0x0c064b80();
LAB_0c1638f0:
                  if (iVar4 == 0x2d) {
                    uVar3 = 0x8c;
                    goto LAB_0c1638fe;
                  }
                } while (iVar4 != 0x7e);
                uVar3 = 0x95;
              }
            }
            goto LAB_0c1638fe;
          }
        }
        else if (iVar4 == 0x7e) goto LAB_0c1638ba;
      }
LAB_0c163828:
      iVar4 = sports_group_cnt_add(param_1,param_2 & 4 | 2);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      if ((param_1[0xc] != 0) || (iVar4 = param_1[4], 1 < iVar4 + 0x6cU)) goto LAB_0c163904;
      iVar1 = ship_mode_timer_refresh(param_1,&uStack_1c,&uStack_20,&uStack_28,&uStack_24,0,1,iVar4)
      ;
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      FUN_0c1584be(param_1,iVar4 - 4U & 0xff);
      sport_stats_control_behavior(param_1,uStack_1c,uStack_20,uStack_28,uStack_24,3,0);
      uVar2 = on_create(param_1);
joined_r0x0c163aa2:
      if (uVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_0c163904;
    }
    if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1e)) {
      uVar3 = 0x2c6629d3;
LAB_0c163ad4:
      uVar3 = common_ecb(param_1,uVar3);
      return uVar3;
    }
    if (*(int *)(param_1[0x10] + 100) == 0) {
      uVar3 = 0x2c6629ee;
      goto LAB_0c163ad4;
    }
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = join_course_cb(param_1,0x10);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    uVar3 = 0x8b;
  }
  else {
    if (iVar4 != -0x4d) {
      if (iVar4 == -0x4c) goto LAB_0c1638ba;
      if (iVar4 + 0x6cU < 2) {
        iVar1 = on_create();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = join_course_cb(param_1,0);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = ship_mode_timer_refresh
                          (param_1,&uStack_1c,&uStack_20,&uStack_28,&uStack_24,0,1,iVar4);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        FUN_0c1584be(param_1,iVar4 - 6U & 0xff);
        sport_stats_control_behavior(param_1,uStack_1c,uStack_20,uStack_28,uStack_24,2,0);
        goto LAB_0c163904;
      }
      goto LAB_0c163828;
    }
    iVar1 = param_1[0x10];
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = join_course_cb(param_1,0x10);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = settings_item_get_by_index(iVar1);
    param_2 = 0;
    if (iVar4 == 0x4a) {
      FUN_0c1584be(param_1,0x30);
      repeat_end_tc_alarm_callback(param_1,0);
      setting_page_item_state(param_1,3);
      goto LAB_0c163904;
    }
    if (iVar4 < 0x4b) {
      if (iVar4 == 0x41) {
        uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x100) + *(int *)(iVar1 + 0x118) + 1);
        *(int *)(iVar1 + 0x104) = *(int *)(iVar1 + 0x118);
        *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
        uVar5 = FUN_0c14eb9c(*param_1,uVar3);
        uVar7 = 1;
        uVar6 = on_resume(param_1);
        FUN_0c14c0d0(*param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20),uVar7);
        FUN_0c14ae90(*param_1,uVar3);
        if ((int)uVar6 != 0) {
          return 0xffffffff;
        }
      }
      else {
        if (iVar4 != 0x47) goto LAB_0c1639fc;
        *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(iVar1 + 0x118);
        *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
      }
      uVar3 = 0x98;
      goto LAB_0c1638fe;
    }
    if (iVar4 == 0xb6) {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x100) + *(int *)(iVar1 + 0x118) + 1);
      if ((iVar4 != 8) && (iVar4 != 0x73)) {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0x6e) << 0x1f)) {
          *(undefined1 *)(*(int *)(iVar1 + 0x100) + *(int *)(iVar1 + 0x118)) = 0xb8;
          goto LAB_0c163904;
        }
        uVar3 = 0x2c66297f;
        goto LAB_0c163a98;
      }
    }
    else if (iVar4 == 0xbc) {
      uVar3 = 0x2c6629af;
LAB_0c163a98:
      param_2 = common_ecb(param_1,uVar3);
      uVar2 = param_2;
      goto joined_r0x0c163aa2;
    }
LAB_0c1639fc:
    FUN_0c1584be(param_1,0xe);
    uVar3 = 10;
  }
LAB_0c1638fe:
  param_2 = 0;
  FUN_0c1584be(param_1,uVar3);
LAB_0c163904:
  if ((param_2 & 0x18) == 0) {
    return 0;
  }
  if (param_1[4] == -0x5d) {
    if ((int)(param_2 << 0x1b) < 0) {
      FUN_0c14d1d6(*param_1,0x2c662a0a);
    }
    else {
      iVar4 = on_create(param_1);
      if ((iVar4 == 0) && (iVar4 = join_course_cb(param_1,8), iVar4 == 0)) {
        FUN_0c1584be(param_1,0x9f);
        return 0;
      }
    }
    return 0xffffffff;
  }
  return 0;
}



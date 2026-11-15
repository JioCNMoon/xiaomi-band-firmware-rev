// ship_mode_timer_refresh @ 0xc15f200  (thumb)

undefined4
ship_mode_timer_refresh
          (int param_1,int *param_2,uint *param_3,uint *param_4,undefined4 *param_5,
          undefined4 *param_6,int param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x40);
  iVar1 = settings_item_get_by_index(iVar8);
  if (iVar1 == 0x4a) {
    uVar6 = 0;
    uVar2 = 3;
    goto LAB_0c15f2d8;
  }
  if (iVar1 < 0x4b) {
    if (iVar1 == 0x41) goto LAB_0c15f2c6;
    if (iVar1 == 0x47) {
      uVar6 = 0;
      uVar2 = 2;
      uVar7 = uVar6;
LAB_0c15f294:
      while( true ) {
        uVar5 = 0xffffffff;
        *(undefined4 *)(iVar8 + 0x104) = *(undefined4 *)(iVar8 + 0x118);
        *(undefined4 *)(iVar8 + 0x118) = 0xffffffff;
        if (param_7 == 0) break;
        if (iVar1 == 0x4a) {
          FUN_0c1584be(param_1,0x70);
          uVar4 = 0x14;
LAB_0c15f3aa:
          FUN_0c1584be(param_1,uVar4);
          iVar8 = iVar1;
          goto LAB_0c15f3b2;
        }
        if (iVar1 < 0x4b) {
          if (iVar1 == 0x41) {
            FUN_0c1584be(param_1,0x42);
            repeat_end_tc_alarm_callback(param_1,uVar6);
            goto LAB_0c15f380;
          }
          if (iVar1 == 0x47) {
            FUN_0c1584be(param_1,0x71);
            uVar4 = 0x13;
            goto LAB_0c15f3aa;
          }
        }
        else {
          if (iVar1 == 0xb6) {
            uVar5 = setting_page_item_state(param_1);
            FUN_0c1584be(param_1,0xb9);
            repeat_end_tc_alarm_callback(param_1,uVar6);
            create_pwd_set_row_to_list(param_1,uVar5);
            update_row_from_list(param_1,uVar7);
            bt_status_handler(iVar8,uVar5,1);
            FUN_0c1584be(param_1,0x3c);
            goto LAB_0c15f36a;
          }
          if (iVar1 == 0xbc) {
            FUN_0c1584be(param_1,0xbd);
            repeat_end_tc_alarm_callback(param_1,uVar6);
            update_row_from_list(param_1,uVar7);
            goto LAB_0c15f380;
          }
        }
        func_0x0c064b80();
LAB_0c15f2c6:
        uVar2 = 1;
        uVar6 = *(uint *)(*(int *)(iVar8 + 0x100) + *(int *)(iVar8 + 0x118) + 1);
LAB_0c15f2d8:
        uVar7 = 0;
      }
      if (iVar1 == 0x4a) {
        iVar8 = 0x70;
      }
      else {
        if (iVar1 == 0xb6) {
          uVar5 = setting_page_item_state(param_1);
          FUN_0c1584be(param_1,0xb9);
          repeat_end_tc_alarm_callback(param_1,uVar6);
          create_pwd_set_row_to_list(param_1,uVar5);
          update_row_from_list(param_1,uVar7);
          bt_status_handler(iVar8,uVar5,1);
LAB_0c15f36a:
          iVar1 = 0x3c;
          goto LAB_0c15f380;
        }
        if (iVar1 != 0x47) goto LAB_0c15f380;
        iVar8 = 0x71;
      }
LAB_0c15f3b2:
      FUN_0c1584be(param_1,iVar8);
LAB_0c15f380:
      *param_2 = iVar1;
      *param_3 = uVar7;
      *param_4 = uVar6;
      *param_5 = uVar5;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uVar2;
        return 0;
      }
      return 0;
    }
  }
  else if (iVar1 == 0xb6) {
    iVar3 = *(int *)(iVar8 + 0x100) + *(int *)(iVar8 + 0x118);
    uVar6 = *(uint *)(iVar3 + 1);
    uVar7 = (uint)*(ushort *)(iVar3 + 5);
    if (((uVar6 == 0x4f) || (uVar6 == 0x3c)) && ((int)((uint)*(byte *)(iVar8 + 0x6e) << 0x1f) < 0))
    {
      uVar2 = 0x2c661f15;
      goto LAB_0c15f27a;
    }
    if ((uVar6 != 8) && (uVar6 != 0x73)) {
      uVar2 = 2;
      goto LAB_0c15f294;
    }
  }
  else if (iVar1 == 0xbc) {
    uVar2 = 1;
    iVar3 = *(int *)(iVar8 + 0x100) + *(int *)(iVar8 + 0x118);
    uVar6 = *(uint *)(iVar3 + 1);
    uVar7 = (uint)*(ushort *)(iVar3 + 5);
    goto LAB_0c15f294;
  }
  if (param_8 == 0xffffffbb) {
    uVar2 = 0x2c661f33;
  }
  else if (param_8 + 0x6c < 2) {
    uVar2 = 0x2c661f54;
  }
  else if ((param_8 & 0xffffffdf) == 0x5b) {
    uVar2 = 0x2c661f78;
  }
  else {
    uVar2 = 0x2c661f95;
  }
LAB_0c15f27a:
  uVar2 = common_ecb(param_1,uVar2);
  return uVar2;
}



// FUN_0c4d25d4 @ 0xc4d25d4  (thumb)

void FUN_0c4d25d4(int *param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 uVar10;
  char cVar11;
  code *pcVar12;
  int iVar13;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [5];
  undefined1 auStack_f4 [32];
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [116];
  
  iVar13 = *param_1;
  uVar2 = FUN_0c4c73a8();
  uVar3 = FUN_0c4c7288(param_1);
  switch(uVar3) {
  case 0:
  case 1:
    if (param_3 == 0x11) {
      if (*param_2 == 0xc) {
        miwear_rcvr_unlock_data(iVar13,60000);
        if ((char)param_2[4] == '\x02') {
          if (*(char *)(iVar13 + 0xf9) == '\0') {
            if ((char)param_2[0xc] == '\x03') {
              cVar11 = '\x04';
LAB_0c4d2bda:
              *(char *)(iVar13 + 0xf8) = cVar11;
              puVar8 = (undefined4 *)FUN_0c4c6ec0();
              if (puVar8 != (undefined4 *)0x0) {
                uVar3 = *puVar8;
                auStack_108[0] = 0x21;
                uStack_114 = 0;
                uStack_a8 = 0;
                func_0x0c4349c0(auStack_a4,0,0x7c);
                uStack_118 = CONCAT22(uStack_118._2_2_,0x80);
                iVar4 = FUN_0c0e948c(0x2c7b13a8,&uStack_a8,&uStack_118);
                if (iVar4 != 0) {
                  uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
                  if (1 < uVar5) {
                    draw_alipay_select_list(0x2c7b4ad4);
                  }
                  uVar1 = func_0x0c434888(0x2c7b4a50);
                  uStack_118 = CONCAT22(uStack_118._2_2_,uVar1);
                  func_0x0c4349f0(&uStack_a8,0x2c7b4a50,uVar1);
                }
                FUN_0c0e1006(auStack_f4);
                func_0x0c4349f0((uStack_118 & 0xffff) + (int)&uStack_a8,auStack_f4,6);
                uStack_118 = CONCAT22(uStack_118._2_2_,(short)uStack_118 + 6);
                wrist_enable(&uStack_114);
                FUN_0c0e8d90(uStack_114,&uStack_a8,uStack_118 & 0xffff);
                subscribe_all_pressure_protobuf(uStack_114,&puStack_d4);
                iVar4 = FUN_0c4ca41c(&puStack_d4,0x10,uVar3,auStack_108);
                if (iVar4 == 0) {
                  uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
                  if (2 < uVar5) {
                    draw_alipay_select_list(0x2c7b4b14,uVar3);
                  }
                }
                else {
                  iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
                  if (iVar4 != 0) {
                    draw_alipay_select_list(0x2c7b4b40);
                  }
                }
                FUN_0c0669b4(iVar13 + 0x17b,*puVar8);
                iRam200ee4dc = notification_reply_sms_data_init();
                FUN_0c0e899c(0,iVar13 + 0x38,puVar8[1] + 2);
                uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
                if (4 < uVar5) {
                  iVar13 = notification_reply_sms_data_init();
                  draw_alipay_select_list(0x2c7b4b70,0x2c7b3948,iVar13 - iRam200ee4dc);
                }
                FUN_0c4c6878(uVar2,0x12,0x11,puVar8);
                FUN_0c4c6f00(puVar8);
                FUN_0c4c71e4(param_1,2);
                return;
              }
              break;
            }
          }
          else {
            cVar11 = (char)param_2[0xc];
            if (cVar11 == '\x02') goto LAB_0c4d2bda;
          }
        }
        iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar4 != 0) {
          draw_alipay_select_list
                    (0x2c7b4a64,*(undefined1 *)(iVar13 + 0xf9),(char)param_2[4],(char)param_2[0xc]);
        }
        uStack_11b = 3;
        FUN_0c4c6878(uVar2,0x12,3,&uStack_11b);
        uVar10 = 8;
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b4ba0,(char)param_2[4]);
        }
        cVar11 = (char)param_2[4];
        if (cVar11 != '\n') goto joined_r0x0c4d26c0;
        uVar10 = 6;
      }
    }
    else {
      if (8 < param_3 - 0x11U) {
        return;
      }
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4bd4,param_3,0x11);
      }
LAB_0c4d260e:
      uStack_11b = 8;
      FUN_0c4c6878(uVar2,param_3,3,&uStack_11b);
      uVar10 = 8;
    }
    goto LAB_0c4d2624;
  case 2:
    if (param_3 != 0x12) {
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4bd4,param_3,0x12);
      }
      goto LAB_0c4d260e;
    }
    if (*param_2 == 0x12) {
      uStack_a8 = 0;
      func_0x0c4349c0(auStack_a4,0,0x3c);
      puStack_d4 = (undefined4 *)CONCAT31(puStack_d4._1_3_,0x40);
      miwear_rcvr_unlock_data(iVar13,15000);
      iRam200ee4dc = notification_reply_sms_data_init();
      iVar4 = iVar13 + 0x58;
      activities_sedentary_reminder(0,iVar13 + 0x38,*(int *)(param_2 + 4) + 2,iVar4);
      uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (4 < uVar5) {
        iVar9 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7b4b70,0x2c7b3958,iVar9 - iRam200ee4dc);
      }
      uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (4 < uVar5) {
        nfc_bridge_app_msgq_init(0x2c7b3960,iVar4,0x20);
      }
      if (*(char *)(iVar13 + 0xf8) == '\x02') {
        FUN_0c0e8d2e(&uStack_a8,&puStack_d4);
        uVar5 = (uint)puStack_d4 & 0xff;
        if (uVar5 < 0x10) {
          uVar5 = 0x10;
        }
        uVar5 = uVar5 + 0x10 & 0xff;
      }
      else {
        uVar5 = 0x20;
        puStack_d4 = (undefined4 *)((uint)puStack_d4 & 0xffffff00);
      }
      iVar9 = hula_hoop(uVar5);
      if (iVar9 == 0) {
        iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b4c0c);
        }
      }
      else {
        iRam200ee4dc = notification_reply_sms_data_init();
        func_0x0c4349f0(iVar9,*(int *)(param_2 + 6) + 2);
        func_0x0c4349f0(iVar9 + 0x10,&uStack_a8,(uint)puStack_d4 & 0xff);
        FUN_0c0e8cf4(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          iVar6 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b4b70,0x2c7afc58,iVar6 - iRam200ee4dc);
        }
        iVar6 = FUN_0c06674e(iVar9,*(int *)(param_2 + 8) + 2,0x20);
        if (iVar6 == 0) {
          func_0x0c4349f0(iVar13 + 0x18,*(int *)(param_2 + 6) + 2,0x10);
          iRam200ee4dc = notification_reply_sms_data_init();
          iVar6 = iVar13 + 0x28;
          FUN_0c0eb660(iVar6,0x10);
          func_0x0c4349f0(iVar9,iVar6,0x10);
          func_0x0c4349f0(iVar9 + 0x10,&uStack_a8,(uint)puStack_d4 & 0xff);
          FUN_0c0e8cf4(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
          uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
          if (4 < uVar5) {
            iVar4 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b4b70,0x2c7afc58,iVar4 - iRam200ee4dc);
          }
          piVar7 = (int *)FUN_0c4c6f28();
          if (piVar7 != (int *)0x0) {
            func_0x0c4349f0(*piVar7 + 2,iVar6,0x10);
            func_0x0c4349f0(piVar7[1] + 2,iVar9,0x20);
            FUN_0c0e0aa0(iVar9);
            FUN_0c4c6878(uVar2,0x13,0x13,piVar7);
            FUN_0c4c6f68(piVar7);
            FUN_0c4c71e4(param_1,3);
            return;
          }
          FUN_0c0e0aa0(iVar9);
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7b4c40);
          }
          uStack_11b = 7;
          FUN_0c4c6878(uVar2,0x13,3,&uStack_11b);
          FUN_0c0e0aa0(iVar9);
        }
      }
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4ba0,(char)param_2[4]);
      }
      cVar11 = (char)param_2[4];
joined_r0x0c4d26c0:
      if (cVar11 == '\x06') {
        uVar10 = 1;
        goto LAB_0c4d2624;
      }
    }
    break;
  case 3:
    if (param_3 != 0x13) {
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4bd4,param_3,0x13);
      }
      goto LAB_0c4d260e;
    }
    if (*param_2 == 0x14) {
      puStack_d4 = puRam2c7b4f74;
      uStack_d0 = uRam2c7b4f78;
      uStack_cc = uRam2c7b4f7c;
      puStack_c8 = puRam2c7b4f80;
      uStack_c4 = uRam2c7b4f84;
      uStack_c0 = uRam2c7b4f88;
      uStack_bc = uRam2c7b4f8c;
      uStack_b8 = uRam2c7b4f90;
      uStack_b4 = uRam2c7b4f94;
      uStack_b0 = uRam2c7b4f98;
      uStack_ac = uRam2c7b4f9c;
      uStack_a8 = 0;
      func_0x0c4349c0(auStack_a4,0,0x7c);
      uStack_11a = 0x80;
      miwear_rcvr_unlock_data(iVar13,15000);
      if ((char)param_2[4] == '\0') {
        iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b4c74);
        }
      }
      else {
        iRam200ee4dc = notification_reply_sms_data_init();
        func_0x0c4349f0(&uStack_a8,iVar13 + 0x28,0x10);
        func_0x0c4349f0(auStack_98,iVar13 + 0x18,0x10);
        uVar1 = func_0x0c434888(0x2c7b3978);
        app_phone_data_init(iVar13 + 0x58,0x20,&uStack_a8,0x20,0x2c7b3978,uVar1,iVar13 + 0x78,0x40);
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          iVar4 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b4b70,0x2c7afba8,iVar4 - iRam200ee4dc);
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          nfc_bridge_app_msgq_init(0x2c7b446c,iVar13 + 0x78,0x10);
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          nfc_bridge_app_msgq_init(0x2c7b448c,iVar13 + 0x88,0x10);
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          nfc_bridge_app_msgq_init(0x2c7b39a8,iVar13 + 0xa0,0x10);
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          draw_alipay_select_list(0x2c7b4cac,*(undefined4 *)(iVar13 + 0x98));
        }
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (4 < uVar5) {
          draw_alipay_select_list(0x2c7b4ce8,*(undefined4 *)(iVar13 + 0x9c));
        }
        iRam200ee4dc = notification_reply_sms_data_init();
        func_0x0c4349c0(&uStack_a8,0,0x80);
        iVar4 = FUN_0c0e948c(0x2c7b13a8,&uStack_a8,&uStack_11a);
        puStack_d4 = (undefined4 *)0x2c7b4a50;
        if (iVar4 == 0) {
          puStack_d4 = &uStack_a8;
        }
        iVar4 = FUN_0c0e7820(auStack_f4,0x1f);
        if (iVar4 != 0) {
          FUN_0c0669b4(auStack_f4,0x2c7b0a88);
        }
        uStack_d0 = CONCAT22(uStack_d0._2_2_,2);
        uStack_c4 = uStack_c4 & 0xffffff00;
        uStack_bc = uStack_bc & 0xffffff00;
        uStack_118 = 0;
        puStack_c8 = auStack_f4;
        iVar4 = func_0x0c513950(&uStack_118,0x2c7c5b90,&puStack_d4);
        if (iVar4 != 0) {
          piVar7 = (int *)local_bind_fsm_timeout_handler();
          if (piVar7 == (int *)0x0) {
            iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
            if (iVar4 != 0) {
              draw_alipay_select_list(0x2c7b4d60);
            }
          }
          else {
            func_0x0c5131a8(auStack_108,*piVar7 + 2,uStack_118);
            func_0x0c5138d0(auStack_108,0x2c7c5b90,&puStack_d4);
            iRam200ee4dc = notification_reply_sms_data_init();
            uStack_114 = uRam2c7b3f94;
            uStack_110 = uRam2c7b3f98;
            uStack_10c = uRam2c7b3f9c;
            iVar4 = *piVar7 + 2;
            iVar4 = FUN_0c0e9514(iVar13 + 0x88,&uStack_114,0xc,0x2c7b3db0,9,iVar4,uStack_118,iVar4,
                                 uStack_118 + iVar4,4);
            *(short *)*piVar7 = (short)uStack_118 + 4;
            uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
            if (4 < uVar5) {
              iVar9 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4b70,0x2c7b4d98,iVar9 - iRam200ee4dc);
            }
            if (iVar4 == 0) {
              FUN_0c4c6878(uVar2,0x19,0x1d,piVar7);
              FUN_0c4c6fbc(piVar7);
              FUN_0c4c71e4(param_1,4);
              return;
            }
            iVar9 = FUN_0c4ca1c8(0x2c7b4a10);
            if (iVar9 != 0) {
              draw_alipay_select_list(0x2c7b4da8,iVar4);
            }
            uStack_11b = 3;
            FUN_0c4c6878(uVar2,0x19,3,&uStack_11b);
          }
          break;
        }
        iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
        if (iVar4 != 0) {
          draw_alipay_select_list(0x2c7b4d24);
        }
      }
      uStack_11b = 100;
      FUN_0c4c6878(uVar2,0x19,3,&uStack_11b);
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4ba0,(char)param_2[4]);
        uVar10 = 8;
        goto LAB_0c4d2624;
      }
    }
    break;
  case 4:
    if (param_3 != 0x19) {
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4bd4,param_3,0x19);
      }
      goto LAB_0c4d260e;
    }
    if (*param_2 != 3) {
      return;
    }
    if ((char)param_2[4] == '\0') {
      iVar4 = FUN_0c4d3694(param_1 + 2,iVar13 + 0x19c,*(undefined1 *)(iVar13 + 0x1bb),
                           *(undefined4 *)(iVar13 + 0x1bc),*(undefined2 *)(iVar13 + 0x1c0),
                           iVar13 + 0x17b,iVar13 + 0xa0);
      if (iVar4 == 0) {
        func_0x0c4349f0(iVar13 + 0xb8,iVar13 + 0x78,0x10);
        func_0x0c4349f0(iVar13 + 200,iVar13 + 0x88);
        *(undefined4 *)(iVar13 + 0xdc) = *(undefined4 *)(iVar13 + 0x9c);
        *(undefined4 *)(iVar13 + 0xd8) = *(undefined4 *)(iVar13 + 0x98);
        FUN_0c4c9e1c(param_1 + 0x1f,iVar13 + 0xb8);
        FUN_0c4c732c(param_1,1);
        iVar13 = *param_1;
        pcVar12 = *(code **)(iVar13 + 0x218);
        if (pcVar12 != (code *)0x0) {
          *(undefined1 *)(iVar13 + 0x1c4) = 3;
          uVar2 = FUN_0c4c73a8(param_1);
          (*pcVar12)(uVar2,iVar13 + 0x1c4);
        }
        FUN_0c4c72bc(param_1);
        FUN_0c4c7188(param_1,0);
        uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
        if (uVar5 < 3) {
          return;
        }
        FUN_0c06aeb8(6,0x2c7b4e1c);
        return;
      }
      uVar5 = FUN_0c4ca1c8(0x2c7b4a10);
      if (2 < uVar5) {
        draw_alipay_select_list(0x2c7b4e48);
      }
    }
    else {
      iVar4 = FUN_0c4ca1c8(0x2c7b4a10);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b4de8);
        uVar10 = 8;
        goto LAB_0c4d2624;
      }
    }
    break;
  default:
    goto LAB_0c4d2648;
  }
  uVar10 = 8;
LAB_0c4d2624:
  *(undefined1 *)(iVar13 + 0x1c8) = uVar10;
  iVar13 = *param_1;
  pcVar12 = *(code **)(iVar13 + 0x218);
  if (pcVar12 != (code *)0x0) {
    *(undefined1 *)(iVar13 + 0x1c4) = 4;
    uVar2 = FUN_0c4c73a8(param_1);
    (*pcVar12)(uVar2,iVar13 + 0x1c4);
  }
  FUN_0c4c72bc(param_1);
LAB_0c4d2648:
  return;
}



// FUN_0c4cc5f4 @ 0xc4cc5f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4cc5f4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,ushort param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort *puVar14;
  undefined8 uVar15;
  undefined *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  short *psStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar13 = (uint)param_5;
  iVar5 = FUN_0c4cd4ac();
  if (iVar5 == 0) {
    return 0;
  }
  iVar6 = iVar5;
  if (param_3 == 2) {
    iVar6 = FUN_0c0e0aaa(1,uVar13);
    if (iVar6 == 0) {
      return 0;
    }
    uStack_30 = iVar6;
    iVar8 = FUN_0c4ca164(iVar5,0,uVar13,param_4);
    if (iVar8 != 0) {
      iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar5 != 0) {
        draw_alipay_select_list(0x2c7b2100);
      }
      iVar5 = FUN_0c070790(iVar6);
      return iVar5;
    }
    func_0x0c4349f0(param_4,iVar6,uVar13);
    iVar6 = FUN_0c0e0aa0(iVar6);
  }
  if ((*(ushort *)(iVar5 + 0x10) & 0xe) == 0) {
    if (param_2 == 7) {
      FUN_0c4ce968(*(undefined2 *)(iVar5 + 0xe));
      goto code_r0x0c4cc664;
    }
    iVar6 = FUN_0c4cea14();
  }
  switch(param_2) {
  case 1:
    uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
    if (3 < uVar7) {
      draw_alipay_select_list(0x2c7b213c);
    }
    uVar1 = *(ushort *)(iVar5 + 0xe);
    psStack_2c = (short *)0x0;
    puStack_38 = (undefined *)(uint)uVar1;
    uStack_30 = (uint)param_5;
    uStack_34 = param_4;
    psVar4 = (short *)hula_hoop(0x150);
    if (psVar4 == (short *)0x0) {
      iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar5 != 0) {
        iVar5 = draw_alipay_select_list(0x2c7b1fb0);
      }
    }
    else {
      func_0x0c5119c4(&uStack_28,param_4,uVar13);
      iVar6 = func_0x0c512758(&uStack_28,0x2c7cd844,psVar4);
      if (iVar6 == 0) {
        iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (iVar5 != 0) {
          if (iStack_1c == 0) {
            iStack_1c = 0x2c7afa4c;
          }
          draw_alipay_select_list(0x2c7b1fdc,0x2c7b2340,iStack_1c);
        }
      }
      else {
        iVar6 = FUN_0c4d5bf0(uVar1,psVar4);
        if (iVar6 == 0) {
          uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar13) {
            draw_alipay_select_list(0x2c7b2008);
          }
        }
        else {
          iVar6 = FUN_0c4d7cc0(uVar1,psVar4);
          if (iVar6 == 0) {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              draw_alipay_select_list(0x2c7b2030);
            }
          }
          else if ((char)*psVar4 == '\x16') {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              draw_alipay_select_list(0x2c7b2054);
            }
            FUN_0c4d4dbc(iVar5,psVar4);
          }
          else if ((char)*psVar4 == '\x01') {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              draw_alipay_select_list(0x2c7b2078);
            }
            FUN_0c4c6658(uVar1,psVar4);
          }
          else {
            if (*psVar4 == 0xd02) {
              uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (2 < uVar13) {
                draw_alipay_select_list(0x2c7b209c);
              }
              miwear_ancs_notification_source_receive(uVar1);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              draw_alipay_select_list(0x2c7b20d4);
            }
            psStack_2c = psVar4;
            FUN_0c4cd6ec(0,&puStack_38);
          }
        }
        func_0x0c5128a4(0x2c7cd844,psVar4);
      }
      iVar5 = FUN_0c0e0aa0(psVar4);
    }
    return iVar5;
  case 2:
    break;
  default:
    return iVar6;
  case 6:
    uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
    if (3 < uVar7) {
      draw_alipay_select_list(0x2c7b21c0,uVar13);
    }
    uStack_28 = (uint)*(ushort *)(iVar5 + 0xe);
    uStack_20 = (uint)param_5;
    iStack_1c = 0;
    uStack_24 = param_4;
    iVar5 = FUN_0c4cd6ec(2,&uStack_28);
    return iVar5;
  case 7:
code_r0x0c4cc664:
    uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
    if (3 < uVar7) {
      draw_alipay_select_list(0x2c7b2204,uVar13);
    }
    if ((uVar13 == 0) || (uRam200a0984 < uVar13)) {
      uStack_20 = uVar13;
      FUN_0c06b0e8(3,0x2c643566,0x2c7439c5,0x2c645a8e);
      iVar5 = -1;
    }
    else if (iRam200a0980 == -1) {
      FUN_0c06b0e8(3,0x2c643582,0x2c7439c5,0x2c645a8e);
      iVar5 = -1;
    }
    else {
      uVar7 = FUN_0c2ff458(iRam200a0980,uRam200a098c);
      if (0 < (int)uVar7) {
        uStack_20 = 0;
        FUN_0c4cf97c(uRam200a097c,uRam200a098c,uVar7 & 0xffff);
      }
      do {
        iVar5 = FUN_0c2ff0fc(iRam200a0980,param_4,uVar13);
        if (iVar5 != -1) {
          if (-1 < iVar5) {
            return iVar5;
          }
          break;
        }
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      } while (*piVar2 == 4);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      iStack_1c = *puVar3;
      uStack_20 = iVar5;
      FUN_0c06b0e8(3,_FUN_0c0ed5a0,0x2c7439c5,0x2c645a8e);
    }
    return iVar5;
  }
  uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
  if (3 < uVar7) {
    draw_alipay_select_list(0x2c7b217c,uVar13);
  }
  iVar6 = iVar5 + 0x560;
  FUN_0c0ec354(*(undefined4 *)(iVar5 + 0x654));
  puVar3 = (undefined4 *)miwear_gatt_notify(iVar6,1);
  psStack_2c = (short *)(uVar13 + 2);
  uVar15 = hula_hoop(psStack_2c);
  puVar9 = (ushort *)uVar15;
  if (puVar9 == (ushort *)0x0) {
    iVar6 = FUN_0c4ca1c8(0x2c7b12f8,(int)((ulonglong)uVar15 >> 0x20),psStack_2c);
    if (iVar6 != 0) {
      uVar12 = FUN_0c4d5244(puVar3);
      draw_alipay_select_list(0x2c7b5a08,uVar12);
    }
LAB_0c4d4c16:
    activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
  }
  else {
    func_0x0c4349c0(puVar9,0);
    *puVar9 = param_5;
    func_0x0c4349f0(puVar9 + 1,param_4,uVar13);
    uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
    if (3 < uVar13) {
      uStack_24 = (uint)*puVar9;
      uStack_28 = (uint)puVar9[2];
      psStack_2c = (short *)(uint)puVar9[1];
      uVar12 = FUN_0c4d5244(puVar3);
      draw_alipay_select_list(0x2c7b5a2c,uStack_24,uStack_28,psStack_2c,1,uVar12);
    }
    puVar10 = (undefined4 *)hula_hoop(0xc);
    if (puVar10 == (undefined4 *)0x0) {
      iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7b5a8c);
      }
      FUN_0c0e0aa0(puVar9);
      activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
      return -1;
    }
    func_0x0c4349c0(puVar10,0,0xc);
    if (puVar9[2] == 1) {
      uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
      if (3 < uVar13) {
        draw_alipay_select_list(0x2c7b5aac);
      }
      if ((char)puVar9[3] == '\0') {
        *puVar10 = puVar9;
        FUN_0c4d52c0(puVar3,puVar10);
        iVar8 = FUN_0c4d51e8(puVar3);
        if (iVar8 == -1) {
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar13) {
            draw_alipay_select_list(0x2c7b5b1c);
          }
          puVar14 = puVar9 + 4;
          nfc_bridge_app_msgq_init(0x2c7b5b68,puVar14,0x10);
          common_utils_get_widget_canvas_cont(puVar3 + 0xd,&UNK_0c554015,0);
          complete_page_create(puVar3[0xd],45000,puVar3);
          uVar12 = FUN_0c4c7f58();
          puVar3[0xc] = 0;
          *(undefined1 *)((int)puVar3 + 0x39) = 0;
          *puVar3 = 0xfffffffe;
          puVar3[1] = uVar12;
          *(undefined2 *)((int)puVar3 + 0x3a) = 1;
          *(ushort *)(puVar3 + 0xf) = puVar9[1];
          FUN_0c4c7f7c(puVar3);
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar13) {
            draw_alipay_select_list(0x2c7b5b7c,puVar3[1]);
          }
          uVar12 = notification_reply_sms_data_init();
          puVar3[8] = uVar12;
          func_0x0c4349f0((int)puVar3 + 0x51,puVar14,0x10);
          wrist_enable(puVar3 + 0x19);
          uVar1 = puVar9[3];
          puVar3[0x13] = *(undefined4 *)(puVar9 + 0xc);
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar13) {
            draw_alipay_select_list(0x2c7b5bb4,*(undefined4 *)(puVar9 + 0xc));
          }
          puStack_38 = &UNK_0c554359;
          iVar6 = FUN_0c0e9638(1,*(undefined1 *)((int)puVar9 + 7),puVar14,0x10,
                               *(undefined4 *)(puVar9 + 0xc),puVar3[1],puVar3[0x19],(byte)uVar1 >> 4
                              );
          activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
          return iVar6;
        }
        if (puVar3[0x11] == 0) {
          iVar11 = FUN_0c4d5224(puVar3);
          if (iVar11 == 3) {
            FUN_0c4d5204(puVar3,0);
            uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
            if (2 < uVar13) {
              draw_alipay_select_list(0x2c7b5c84);
            }
            complete_page_create(puVar3[0xd],45000,puVar3);
            uVar12 = notification_reply_sms_data_init();
            puVar3[8] = uVar12;
            *(undefined2 *)((int)puVar3 + 0x3a) = 1;
            *(ushort *)(puVar3 + 0xf) = puVar9[1];
            activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
            if ((puVar3[0x1d] != iVar6) && (iVar5 = FUN_0c4ca1c8(0x2c7b12f8), iVar5 != 0)) {
              draw_alipay_select_list(0x2c7b5cc0,puVar3[0x1d],iVar6);
            }
            iVar5 = FUN_0c4d4040(puVar3,puVar10);
            if (iVar5 == 0) {
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (uVar13 < 4) {
                return 0;
              }
              draw_alipay_select_list(0x2c7b5d68,*puVar3,0);
              return 0;
            }
            iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar6 != 0) {
              draw_alipay_select_list(0x2c7b5cec,iVar5);
            }
            FUN_0c4d5744(puVar3,iVar8);
            return -1;
          }
          iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7b5c54,*(undefined1 *)((int)puVar3 + 0x39));
          }
        }
        else {
          iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7b5bec,puVar3[0x11]);
          }
        }
        FUN_0c4d4fc0(puVar3,puVar10);
        activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
        return -1;
      }
      iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7b5adc,(char)puVar9[3]);
      }
    }
    else {
      iVar6 = FUN_0c4d5224(puVar3);
      if (iVar6 == 3) {
        iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b5ddc,puVar9[2]);
        }
      }
      else {
        iVar6 = FUN_0c4d51e8(puVar3);
        if (iVar6 == -1) {
          iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7b5e4c,puVar9[2]);
          }
          FUN_0c0e0aa0(puVar9);
          FUN_0c0e0aa0(puVar10);
          activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
          return -1;
        }
        if (puVar9[1] == *(ushort *)(puVar3 + 0xf)) {
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar13) {
            draw_alipay_select_list(0x2c7b5eec,puVar9[2],iVar6);
          }
          if ((uint)puVar9[2] == *(ushort *)((int)puVar3 + 0x3a) + 1) {
            *(ushort *)((int)puVar3 + 0x3a) = puVar9[2];
            iVar8 = FUN_0c4d5338(puVar3);
            if (iVar8 == 0) {
              iVar8 = FUN_0c4d5224(puVar3);
              if (iVar8 == 1) {
                *puVar10 = puVar9;
                FUN_0c4d52c0(puVar3,puVar10);
                if (puVar9[1] <= puVar9[2]) {
                  uVar12 = notification_reply_sms_data_init();
                  puVar3[9] = uVar12;
                }
                complete_page_create(puVar3[0xd],45000,puVar3);
                activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
                uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar13) {
                  draw_alipay_select_list(0x2c7b5fb0);
                }
                iVar8 = FUN_0c4d4040(puVar3,puVar10);
                if (iVar8 != 0) {
                  iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (iVar5 != 0) {
                    draw_alipay_select_list(0x2c7b56ac,iVar8);
                  }
                  FUN_0c4d5744(puVar3,iVar6);
                  return -1;
                }
                uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar13) {
                  draw_alipay_select_list(0x2c7b5fe8,*puVar3,0);
                }
              }
              else {
                FUN_0c0e0aa0(puVar9);
                FUN_0c0e0aa0(puVar10);
                uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar13) {
                  uVar12 = FUN_0c4d5224(puVar3);
                  draw_alipay_select_list(0x2c7b6028,uVar12);
                }
              }
            }
            else {
              *puVar10 = puVar9;
              FUN_0c4d52c0(puVar3,puVar10);
              if (puVar9[1] <= puVar9[2]) {
                uVar12 = notification_reply_sms_data_init();
                puVar3[9] = uVar12;
              }
              complete_page_create(puVar3[0xd],45000,puVar3);
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar13) {
                draw_alipay_select_list(0x2c7b607c);
              }
            }
            activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
            return 0;
          }
          iVar8 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b5f2c,*(ushort *)((int)puVar3 + 0x3a) + 1,puVar9[2]);
          }
          FUN_0c0e0aa0(puVar9);
          FUN_0c0e0aa0(puVar10);
          FUN_0c4d5930(*(undefined4 *)(iVar5 + 0x658),(int)puVar3 + 0x51,
                       *(undefined1 *)(puVar3 + 0xe));
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (2 < uVar13) {
            draw_alipay_select_list(0x2c7b5f7c);
          }
          FUN_0c4d5744(puVar3,iVar6,6);
          goto LAB_0c4d4c16;
        }
        iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7b5e8c,*(undefined2 *)(puVar3 + 0xf),puVar9[2]);
        }
      }
    }
    FUN_0c0e0aa0(puVar9);
    FUN_0c0e0aa0(puVar10);
    activity_widget_create(*(undefined4 *)(iVar5 + 0x654));
  }
  return -1;
}



// FUN_0c11e1a8 @ 0xc11e1a8  (thumb)

void FUN_0c11e1a8(int param_1,int param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char acStack_38 [4];
  int iStack_34;
  char acStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  pcVar6 = pcRam200bcf1c;
  if (param_1 != 0) {
    return;
  }
  if (param_2 == 0x6003) {
    if (param_3 != (char *)0x0) {
      cVar1 = *param_3;
      iVar9 = *(int *)(param_3 + 4);
      if ((cVar1 == '\0') || (cVar1 == -0x1b)) {
        acStack_38[0] = '\0';
        iStack_34 = 0;
        if ((bRam200bcef0 == 1) || (pcRam200bcf1c == (char *)0x0)) {
          uVar4 = 0x48;
          pcVar6 = acStack_38;
          acStack_38[0] = cVar1;
          iStack_34 = iVar9;
          goto LAB_0c11e23c;
        }
        media_data_update_player_data(0x200bcf28);
        uVar2 = uRam200bcef4;
        if (((ushort)(byte)pcVar6[2] != *(ushort *)(iVar9 + 2)) &&
           (((ushort)(byte)pcVar6[3] != *(ushort *)(iVar9 + 2) && (cRam200bcef1 != '\x02')))) {
          if (bRam200bcef0 != 0xb) {
            media_protocol_send_song_summary();
            cRam200bcf48 = '\0';
          }
          goto LAB_0c11e266;
        }
        uVar7 = (uint)bRam200bcef0;
        if (uVar7 == 0xb) goto LAB_0c11e266;
        uRam200bd0b8 = 0;
        iVar8 = *(ushort *)(iVar9 + 4) + 8;
        iVar5 = iVar9 + iVar8;
        iStack_34 = 0;
        if (cRam200bcef1 == '\x01') {
          cVar1 = cRam200bcef1;
          if ((*(byte *)(iVar9 + iVar8) & 0xf) == 10) {
            iVar5 = app_home_slient_back(0x10);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0xc) = uVar2;
              *(undefined2 *)(iVar5 + 4) = 4;
              *(undefined1 *)(iVar5 + 0xd) = 0;
              *(undefined1 *)(iVar5 + 0xe) = 0;
              *(undefined1 *)(iVar5 + 0xf) = 0;
              *(undefined2 *)(iVar5 + 2) = 4;
              pcVar3 = (char *)FUN_0c117e44(0,iVar5);
              if (pcVar3 == (char *)0x0) {
                cRam200bcef1 = '\x02';
                pcRam200bcf1c = pcVar3;
                judge_top_hide_icon(0x200bcf28,0x69,1);
                goto LAB_0c11e266;
              }
            }
            goto LAB_0c11e2e0;
          }
LAB_0c11e2e4:
          acStack_38[0] = cVar1;
          iVar8 = 1;
LAB_0c11e33c:
          iVar5 = media_data_malloc_song_memory(pcVar6);
          if (iVar5 == 0x43) {
            acStack_30[0] = acStack_38[0];
            acStack_30[1] = 2;
            if (cRam200bcef1 == '\t') {
              uStack_24 = 2;
            }
            else {
              uStack_24 = 8;
            }
            uStack_2c = 0;
            uStack_28 = 0;
            uVar4 = draw_notifications_main_list();
            pcVar6 = acStack_30;
          }
          else {
            uVar4 = draw_notifications_main_list();
            pcVar6 = acStack_38;
          }
          (*pcRam200bd0b4)(uVar4,pcVar6);
        }
        else {
          if (cRam200bcef1 == '\x02') {
LAB_0c11e2e0:
            acStack_38[0] = '\x03';
            cVar1 = acStack_38[0];
            goto LAB_0c11e2e4;
          }
          if ((*(ushort *)(iVar9 + 2) == (ushort)(byte)pcVar6[2]) &&
             ((*pcVar6 != -0x5e || ((*(byte *)(iVar9 + iVar8) & 0xf) == 10)))) {
            acStack_38[0] = '\0';
            cRam200bcf48 = '\0';
            if (uVar7 != 2) {
              cVar1 = acStack_38[0];
              if (uVar7 == 3) goto LAB_0c11e2e4;
              if (cRam200bcef1 == '\x03') {
                uRam200bcf44 = 1;
                func_0x0c4349f0(0x200bcef5,iVar5,0x10);
                if ((cRam200bcef5 == '\x04') && (bRam200bcf03 - 0x10 < 0x10)) {
                  bRam200bcf03 = 0x12;
                }
              }
              if (bRam200bcef0 == 6) {
                message_ignore_cb(iVar5);
                goto LAB_0c11e266;
              }
              if (bRam200bcef0 == 7) {
                lvx_notification_insert_many_message(iVar5);
                goto LAB_0c11e266;
              }
              if (bRam200bcef0 != 5) goto LAB_0c11e266;
              if (cRam200bcf4b == '\x01') {
                if (cRam200bcef1 != '\x03') {
LAB_0c11e40c:
                  if (cRam200bcef1 == '\t') {
                    media_data_remount_song_data();
                    goto LAB_0c11e266;
                  }
LAB_0c11e41e:
                  FUN_0c11d9d0(iVar5);
                  goto LAB_0c11e266;
                }
              }
              else if (cRam200bcf4b == '\x03') {
                if (cRam200bcef1 != '\x03') goto LAB_0c11e40c;
                if (cRam200bcf01 != -0x1f) {
                  notify_calendar_icon_with_num();
                  goto LAB_0c11e266;
                }
              }
              else if (cRam200bcef1 != '\x03') goto LAB_0c11e41e;
              FUN_0c11d8ec();
              goto LAB_0c11e266;
            }
            iVar8 = 0;
            iStack_34 = iVar9;
            if (sRam200bcf16 == 0) {
              uRam200bcf44 = 1;
              func_0x0c4349f0(0x200bcef5,iVar5,0x10);
              if ((cRam200bcef5 == '\x04') && (bRam200bcf03 - 0x10 < 0x10)) {
                bRam200bcf03 = 0x12;
              }
            }
            goto LAB_0c11e33c;
          }
          iVar8 = uVar7 - 2;
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          if (cRam200bcf48 != '\0') {
            cRam200bcf48 = '\0';
            acStack_38[0] = '\x03';
            iStack_34 = iVar9;
            goto LAB_0c11e33c;
          }
          iStack_34 = iVar9;
          media_protocol_send_song_summary();
          cRam200bcf48 = '\x01';
        }
        if (iVar8 == 0) {
          return;
        }
LAB_0c11e266:
        FUN_0c10e620(iVar9);
        return;
      }
      if (iVar9 != 0) {
        FUN_0c10e620(iVar9);
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
      }
    }
  }
  else if (param_2 != 0x6004) {
    if (param_2 != 0x6002) {
      return;
    }
    media_data_update_player_data(0x200bcf28);
    if (iRam200bcf20 != 0) {
      FUN_0c10e620();
      iRam200bcf20 = 0;
    }
    if (iRam200bcf24 != 0) {
      FUN_0c10e620();
      iRam200bcf24 = 0;
    }
    bRam200bcef0 = 0;
    FUN_0c117b74();
    return;
  }
  if ((1 < bRam200bcef0) && (bRam200bcef0 != 0xb)) {
    media_data_update_player_data(0x200bcf28);
    media_protocol_send_song_summary();
    return;
  }
  if (param_3 == (char *)0x0) {
    acStack_30[0] = '\x03';
  }
  else {
    acStack_30[0] = *param_3;
  }
  pcVar6 = acStack_30;
  uStack_2c = 0;
  uVar4 = 0x4b;
LAB_0c11e23c:
  (*pcRam200bd0b4)(uVar4,pcVar6);
  return;
}



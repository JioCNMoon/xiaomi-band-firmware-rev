// media_protocol_parse_player_info @ 0xc11e250  (thumb)

void media_protocol_parse_player_info(void)

{
  short sVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint in_r3;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  byte unaff_r9;
  char in_ZR;
  
  if (((in_ZR == '\0') && ((byte)unaff_r8[3] != in_r3)) && (unaff_r4[1] != 2)) {
    if (*unaff_r4 != 0xb) {
      media_protocol_send_song_summary();
      unaff_r4[0x58] = unaff_r9;
    }
    goto LAB_0c11e266;
  }
  uVar5 = (uint)*unaff_r4;
  if (uVar5 == 0xb) goto LAB_0c11e266;
  unaff_r4[0x1c8] = 0;
  unaff_r4[0x1c9] = 0;
  unaff_r4[0x1ca] = 0;
  unaff_r4[0x1cb] = 0;
  bVar2 = unaff_r4[1];
  iVar7 = *(ushort *)(unaff_r5 + 4) + 8;
  iVar4 = unaff_r5 + iVar7;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  if (bVar2 == 1) {
    if ((*(byte *)(unaff_r5 + iVar7) & 0xf) == 10) {
      bVar2 = unaff_r4[4];
      iVar4 = app_home_slient_back(0x10);
      if (iVar4 != 0) {
        *(byte *)(iVar4 + 0xc) = bVar2;
        *(undefined2 *)(iVar4 + 4) = 4;
        *(undefined1 *)(iVar4 + 0xd) = 0;
        *(undefined1 *)(iVar4 + 0xe) = 0;
        *(undefined1 *)(iVar4 + 0xf) = 0;
        *(undefined2 *)(iVar4 + 2) = 4;
        iVar4 = FUN_0c117e44(0,iVar4);
        if (iVar4 == 0) {
          unaff_r4[0x2c] = 0;
          unaff_r4[0x2d] = 0;
          unaff_r4[0x2e] = 0;
          unaff_r4[0x2f] = 0;
          unaff_r4[1] = 2;
          judge_top_hide_icon(0x200bcf28,0x69,1);
          goto LAB_0c11e266;
        }
      }
      goto LAB_0c11e2e0;
    }
    *(undefined1 *)(unaff_r7 + 8) = 1;
LAB_0c11e2e4:
    unaff_r6 = 1;
LAB_0c11e33c:
    iVar4 = media_data_malloc_song_memory();
    if (iVar4 == 0x43) {
      *(undefined1 *)(unaff_r7 + 0x10) = *(undefined1 *)(unaff_r7 + 8);
      *(undefined1 *)(unaff_r7 + 0x11) = 2;
      if (unaff_r4[1] == 9) {
        uVar6 = 2;
      }
      else {
        uVar6 = 8;
      }
      *(undefined1 *)(unaff_r7 + 0x1c) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      uVar3 = draw_notifications_main_list();
      pcVar8 = *(code **)(unaff_r4 + 0x1c4);
      iVar4 = unaff_r7 + 0x10;
    }
    else {
      uVar3 = draw_notifications_main_list();
      pcVar8 = *(code **)(unaff_r4 + 0x1c4);
      iVar4 = unaff_r7 + 8;
    }
    (*pcVar8)(uVar3,iVar4);
  }
  else {
    if (bVar2 == 2) {
LAB_0c11e2e0:
      *(undefined1 *)(unaff_r7 + 8) = 3;
      goto LAB_0c11e2e4;
    }
    if ((*(ushort *)(unaff_r5 + 2) == (ushort)(byte)unaff_r8[2]) &&
       ((*unaff_r8 != -0x5e || ((*(byte *)(unaff_r5 + iVar7) & 0xf) == 10)))) {
      *(undefined1 *)(unaff_r7 + 8) = 0;
      unaff_r4[0x58] = 0;
      if (uVar5 != 2) {
        if (uVar5 == 3) goto LAB_0c11e2e4;
        if (bVar2 == 3) {
          unaff_r4[0x54] = 1;
          *(int *)(unaff_r7 + 4) = iVar4;
          func_0x0c4349f0(0x200bcef5,iVar4,0x10);
          iVar4 = *(int *)(unaff_r7 + 4);
          if (unaff_r4[5] == 4) {
            uVar9 = unaff_r4[0x13] - 0x10;
            uVar5 = uVar9;
            if (uVar9 < 0x10) {
              uVar5 = 0x12;
            }
            if (uVar9 < 0x10) {
              unaff_r4[0x13] = (byte)uVar5;
            }
          }
        }
        bVar2 = *unaff_r4;
        if (bVar2 == 6) {
          message_ignore_cb(iVar4);
          goto LAB_0c11e266;
        }
        if (bVar2 == 7) {
          lvx_notification_insert_many_message(iVar4);
          goto LAB_0c11e266;
        }
        if (bVar2 != 5) goto LAB_0c11e266;
        bVar2 = unaff_r4[1];
        if (unaff_r4[0x5b] == 1) {
          if (bVar2 != 3) {
LAB_0c11e40c:
            if (bVar2 == 9) {
              media_data_remount_song_data();
              goto LAB_0c11e266;
            }
LAB_0c11e41e:
            FUN_0c11d9d0(iVar4);
            goto LAB_0c11e266;
          }
        }
        else if (unaff_r4[0x5b] == 3) {
          if (bVar2 != 3) goto LAB_0c11e40c;
          if (unaff_r4[0x11] != 0xe1) {
            notify_calendar_icon_with_num();
            goto LAB_0c11e266;
          }
        }
        else if (bVar2 != 3) goto LAB_0c11e41e;
        FUN_0c11d8ec();
        goto LAB_0c11e266;
      }
      sVar1 = *(short *)(unaff_r4 + 0x26);
      *(int *)(unaff_r7 + 0xc) = unaff_r5;
      if (sVar1 == 0) {
        unaff_r4[0x54] = 1;
        func_0x0c4349f0(0x200bcef5,iVar4,0x10);
        if ((unaff_r4[5] == 4) && (unaff_r4[0x13] - 0x10 < 0x10)) {
          unaff_r4[0x13] = 0x12;
        }
      }
      goto LAB_0c11e33c;
    }
    bVar2 = unaff_r4[0x58];
    unaff_r6 = uVar5 - 2;
    if (unaff_r6 != 0) {
      unaff_r6 = 1;
    }
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    if (bVar2 != 0) {
      unaff_r4[0x58] = 0;
      *(undefined1 *)(unaff_r7 + 8) = 3;
      goto LAB_0c11e33c;
    }
    media_protocol_send_song_summary();
    unaff_r4[0x58] = 1;
  }
  if (unaff_r6 == 0) {
    return;
  }
LAB_0c11e266:
  FUN_0c10e620();
  return;
}



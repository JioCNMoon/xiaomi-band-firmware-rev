// media_protocol_send_song_summary @ 0xc11e0e8  (thumb)

void media_protocol_send_song_summary(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar1 = uRam200bcf1c;
  puVar3 = auStack_30;
  if ((cRam200bcf48 == '\0') && (uRam200bd0b8 < 5)) {
    uRam200bd0b8 = uRam200bd0b8 + 1;
    iVar2 = app_home_slient_back(*(short *)(iRam200bcf20 + 2) + 0xc);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,iRam200bcf20,
                      (uint)*(ushort *)(iRam200bcf20 + 4) + (uint)*(ushort *)(iRam200bcf20 + 2) + 8)
      ;
      iVar2 = FUN_0c117e44(0,iVar2);
      if (iVar2 == 0) {
        judge_top_hide_icon(0x200bcf28,0x69,0xf);
        return;
      }
    }
  }
  iVar2 = media_data_malloc_song_memory(uVar1);
  if (cRam200bcf48 == '\0') {
    auStack_30[0] = 0xb2;
  }
  else {
    auStack_30[0] = 1;
    cRam200bcef0 = '\v';
  }
  if (iVar2 == 0x43) {
    uStack_28 = auStack_30[0];
    uStack_27 = 2;
    if (cRam200bcef1 == '\t') {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 8;
    }
    uStack_24 = 0;
    uStack_20 = 0;
    iVar2 = draw_notifications_main_list();
    puVar3 = &uStack_28;
  }
  else {
    uStack_2c = 0;
    if (cRam200bcef0 != '\0') {
      iVar2 = draw_notifications_main_list();
    }
    cRam200bcef1 = '\0';
  }
  (*pcRam200bd0b4)(iVar2,puVar3);
  return;
}



// media_data_read_manage_file @ 0xc11e318  (thumb)

void media_data_read_manage_file(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int in_r3;
  code *pcVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r6 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  if (in_r3 == 0) {
    media_protocol_send_song_summary();
    *(undefined1 *)(unaff_r4 + 0x58) = 1;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x58) = 0;
    *(undefined1 *)(unaff_r7 + 8) = 3;
    iVar1 = media_data_malloc_song_memory();
    if (iVar1 == 0x43) {
      *(undefined1 *)(unaff_r7 + 0x10) = *(undefined1 *)(unaff_r7 + 8);
      *(undefined1 *)(unaff_r7 + 0x11) = 2;
      if (*(char *)(unaff_r4 + 1) == '\t') {
        uVar3 = 2;
      }
      else {
        uVar3 = 8;
      }
      *(undefined1 *)(unaff_r7 + 0x1c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      uVar2 = draw_notifications_main_list();
      pcVar4 = *(code **)(unaff_r4 + 0x1c4);
      iVar1 = unaff_r7 + 0x10;
    }
    else {
      uVar2 = draw_notifications_main_list();
      pcVar4 = *(code **)(unaff_r4 + 0x1c4);
      iVar1 = unaff_r7 + 8;
    }
    (*pcVar4)(uVar2,iVar1);
  }
  if (unaff_r6 != 0) {
    FUN_0c10e620();
  }
  return;
}



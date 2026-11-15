// analyze_phone_send_message @ 0xc11e2c4  (thumb)

void analyze_phone_send_message
               (int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(param_1 + 2) = param_4;
  iVar1 = FUN_0c117e44();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    *(undefined1 *)(unaff_r4 + 1) = 2;
    judge_top_hide_icon(0x200bcf28,0x69);
  }
  else {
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
  FUN_0c10e620();
  return;
}



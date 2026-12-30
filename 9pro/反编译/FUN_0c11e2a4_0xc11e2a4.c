// FUN_0c11e2a4 @ 0xc11e2a4  (thumb)

void FUN_0c11e2a4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(unaff_r7 + 8) = unaff_r9;
  }
  else {
    uVar3 = *(undefined1 *)(unaff_r4 + 4);
    iVar1 = app_home_slient_back(0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0xc) = uVar3;
      *(undefined2 *)(iVar1 + 4) = 4;
      *(undefined1 *)(iVar1 + 0xd) = unaff_r10;
      *(undefined1 *)(iVar1 + 0xe) = unaff_r10;
      *(undefined1 *)(iVar1 + 0xf) = unaff_r10;
      *(undefined2 *)(iVar1 + 2) = 4;
      iVar1 = FUN_0c117e44();
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
        *(undefined1 *)(unaff_r4 + 1) = 2;
        judge_top_hide_icon(0x200bcf28,0x69);
        goto LAB_0c11e266;
      }
    }
    *(undefined1 *)(unaff_r7 + 8) = 3;
  }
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
LAB_0c11e266:
  FUN_0c10e620();
  return;
}



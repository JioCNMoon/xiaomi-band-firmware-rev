// notify_create_warning_page @ 0xc11c704  (thumb)

int notify_create_warning_page(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = app_home_slient_back(0x13);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xc) = 0;
    *(undefined1 *)(iVar1 + 0xe) = 0;
    *(undefined1 *)(iVar1 + 0xf) = 0;
    *(undefined1 *)(iVar1 + 0x10) = 2;
    *(undefined2 *)(iVar1 + 4) = 4;
    *(char *)(iVar1 + 0x11) = (char)((uint)param_1 >> 8);
    *(undefined1 *)(iVar1 + 0xd) = 0xd6;
    *(char *)(iVar1 + 0x12) = (char)param_1;
    *(undefined2 *)(iVar1 + 2) = 7;
    iVar1 = media_player_bt_event_cb();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}



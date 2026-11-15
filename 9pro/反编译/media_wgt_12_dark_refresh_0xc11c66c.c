// media_wgt_12_dark_refresh @ 0xc11c66c  (thumb)

int media_wgt_12_dark_refresh(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar2 = app_home_slient_back(0x13);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined1 *)(iVar2 + 0xe) = 0;
    cVar1 = cRam200bcef2;
    *(undefined2 *)(iVar2 + 4) = 4;
    if (cVar1 == ' ') {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(iVar2 + 0xf) = uVar3;
    *(undefined1 *)(iVar2 + 0x10) = 2;
    *(char *)(iVar2 + 0x11) = (char)((uint)param_1 >> 8);
    *(undefined1 *)(iVar2 + 0xd) = 0xa4;
    *(char *)(iVar2 + 0x12) = (char)param_1;
    *(undefined2 *)(iVar2 + 2) = 7;
    iVar2 = media_player_bt_event_cb();
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}



// FUN_0c11c6b4 @ 0xc11c6b4  (thumb)

int FUN_0c11c6b4(undefined4 param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = app_home_slient_back(0x11);
  if (iVar2 != 0) {
    if (param_3 == 0) {
      uRam200bcf1a = (undefined2)param_1;
      uRam200bcf18 = (undefined2)param_2;
    }
    if (uRam200bcf30 < param_2) {
      param_2 = (uint)(byte)uRam200bcf30;
    }
    *(undefined2 *)(iVar2 + 4) = 4;
    uVar1 = uRam200bcf2f;
    *(char *)(iVar2 + 0xf) = (char)param_1;
    *(undefined1 *)(iVar2 + 0xc) = uVar1;
    *(undefined1 *)(iVar2 + 0xd) = 0xb0;
    *(char *)(iVar2 + 0xe) = (char)((uint)param_1 >> 8);
    *(char *)(iVar2 + 0x10) = (char)param_2;
    *(undefined2 *)(iVar2 + 2) = 5;
    iVar2 = media_player_bt_event_cb();
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}



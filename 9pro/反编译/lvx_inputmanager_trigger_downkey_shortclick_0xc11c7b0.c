// lvx_inputmanager_trigger_downkey_shortclick @ 0xc11c7b0  (thumb)

int lvx_inputmanager_trigger_downkey_shortclick
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = app_home_slient_back(0x19);
  if (iVar1 == 0) {
LAB_0c11c7c0:
    iVar1 = 0;
  }
  else {
    *(undefined2 *)(iVar1 + 4) = 4;
    *(undefined1 *)(iVar1 + 0xc) = 0;
    *(undefined1 *)(iVar1 + 0xd) = 0xa4;
    *(undefined1 *)(iVar1 + 0xe) = 4;
    *(undefined1 *)(iVar1 + 0xf) = 0;
    if (param_1 == 0x10) {
      *(undefined1 *)(iVar1 + 0x10) = 7;
      func_0x0c4349f0(iVar1 + 0x11,0x2c653d2c,7,4,param_4);
      uVar2 = 0xc;
    }
    else {
      if (param_1 != 0x20) goto LAB_0c11c7c0;
      *(undefined1 *)(iVar1 + 0x10) = 7;
      func_0x0c4349f0(iVar1 + 0x11,0x2c653d33,7,4,param_4);
      uVar2 = 0xd;
      *(undefined1 *)(iVar1 + 0x18) = 0;
    }
    *(undefined2 *)(iVar1 + 2) = uVar2;
    iVar1 = media_player_bt_event_cb(iVar1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}



// FUN_0c116e84 @ 0xc116e84  (thumb)

void FUN_0c116e84(int param_1)

{
  int iVar1;
  undefined2 uStack_68;
  undefined1 auStack_66 [82];
  
  func_0x0c4349c0(&uStack_68,0,0x50);
  if (cRam200bc1ee == '\0') {
    if ((param_1 != 0) && (cRam200bc1ec == '\x01')) {
      if ((cRam200bc1ce != '\0') && (cRam200bc940 == ' ')) {
        FUN_0c116ab0(0x200bc1b8);
      }
      load_app_info(2);
      if (pcRam200bc1e8 != (code *)0x0) {
        (*pcRam200bc1e8)(0);
      }
    }
    iVar1 = iRam200bc1e0;
    if (iRam200bc1e0 == 0) {
      uStack_68 = 0x300;
      FUN_0c45cac4((int)&uStack_68 + 1,auStack_66);
      get_watchface_slot_app_widget_index(0,&uStack_68);
    }
    else {
      iRam200bc1e0 = 0;
      uStack_68 = 0x300;
      FUN_0c1165ac((int)&uStack_68 + 1,auStack_66);
      FUN_0c114fe4(iVar1,0,&uStack_68);
    }
  }
  return;
}



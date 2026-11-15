// media_protocol_parse_remove_list @ 0xc11d098  (thumb)

void media_protocol_parse_remove_list(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_1c;
  
  media_data_update_player_data(0x200bcef4);
  if (pcRam200bd0b4 == (code *)0x0) {
LAB_0c11d0ec:
    cRam200bcef0 = 1;
  }
  else {
    if (cRam200bcef0 == '\x03') {
      uVar1 = 0x84;
    }
    else if (cRam200bcef0 == '\x04') {
      uVar1 = 0x86;
    }
    else {
      if (cRam200bcef0 != '\x02') goto LAB_0c11d0ec;
      uVar1 = 0x80;
      uStack_1c = 8;
    }
    cRam200bcef0 = 1;
    uStack_28 = param_1;
    uStack_27 = param_2;
    uStack_26 = param_3;
    (*pcRam200bd0b4)(uVar1,&uStack_28);
  }
  return;
}



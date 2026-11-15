// media_protocol_send_song_remove_response @ 0xc11c046  (thumb)

void media_protocol_send_song_remove_response
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = iRam200bcd7c;
  *(undefined1 *)(iRam200bcd7c + 0x11) = param_3;
  (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18),param_1);
  return;
}



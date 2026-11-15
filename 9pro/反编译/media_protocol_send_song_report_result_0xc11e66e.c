// media_protocol_send_song_report_result @ 0xc11e66e  (thumb)

void media_protocol_send_song_report_result(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = iRam200bcd7c;
  *(undefined1 *)(iRam200bcd7c + 0x10) = param_1;
  *(undefined1 *)(iVar1 + 0x11) = param_1;
  return;
}



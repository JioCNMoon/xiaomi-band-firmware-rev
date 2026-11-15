// media_protocol_send_song_add_response @ 0xc11e324  (thumb)

void media_protocol_send_song_add_response(void)

{
  int unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r4 + 0x58) = 1;
  if (unaff_r6 != 0) {
    FUN_0c10e620();
  }
  return;
}



// media_protocol_parse_player_info @ 0xc949c28  (FUN_0c3a2658)

void media_protocol_parse_player_info(void)

{
  media_protocol_parse_songlist_request(0x2013d984);
  media_protocol_send_song_summary(0x2013d970);
  return;
}



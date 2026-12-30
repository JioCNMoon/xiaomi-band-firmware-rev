// media_protocol_parse_player_info @ 0xc949c28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_protocol_parse_player_info(void)

{
  media_protocol_parse_songlist_request(0x2013d984);
  media_protocol_send_song_summary(_FUN_0c949c40);
  return;
}



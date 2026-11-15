// media_protocol_parse_songlist_request @ 0xc11da50  (thumb)

void media_protocol_parse_songlist_request(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 3) {
    *(int *)(unaff_r7 + 4) = param_1;
    home_to_notify_stats_event();
    if (*(int *)(unaff_r7 + 4) == 0) {
      param_1 = media_protocol_find_songlist();
      if (param_1 == 0xe5) {
        return;
      }
      FUN_0c11c3a0();
      goto LAB_0c11ddb2;
    }
  }
  else if (param_1 == 0) goto LAB_0c11ddb2;
  param_1 = 3;
LAB_0c11ddb2:
  notify_calendar_icon_with_num(param_1);
  return;
}



// notify_set_icon @ 0xc11da4c  (thumb)

void notify_set_icon(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 == 3) {
      *(int *)(unaff_r7 + 4) = param_1;
      home_to_notify_stats_event();
      if (*(int *)(unaff_r7 + 4) == 0) goto LAB_0c11dda2;
    }
    else if (param_1 == 0) goto LAB_0c11ddb2;
    param_1 = 3;
  }
  else {
    home_to_notify_stats_event();
LAB_0c11dda2:
    param_1 = media_protocol_find_songlist();
    if (param_1 == 0xe5) {
      return;
    }
    FUN_0c11c3a0();
  }
LAB_0c11ddb2:
  notify_calendar_icon_with_num(param_1);
  return;
}



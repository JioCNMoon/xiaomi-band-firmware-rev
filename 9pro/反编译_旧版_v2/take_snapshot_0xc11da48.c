// take_snapshot @ 0xc11da48  (thumb)

void take_snapshot(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 1) {
    home_to_notify_stats_event();
LAB_0c11dda2:
    iVar1 = media_protocol_find_songlist();
    if (iVar1 == 0xe5) {
      return;
    }
    FUN_0c11c3a0();
  }
  else {
    if (unaff_r5 == 3) {
      *(undefined4 *)(unaff_r7 + 4) = 1;
      home_to_notify_stats_event();
      if (*(int *)(unaff_r7 + 4) == 0) goto LAB_0c11dda2;
    }
    iVar1 = 3;
  }
  notify_calendar_icon_with_num(iVar1);
  return;
}



// FUN_0c8b1c28 @ 0xc8b1c28  (thumb)

void FUN_0c8b1c28(void)

{
  int iVar1;
  
  FUN_0c15cb9c(0x200eaf40);
  FUN_0c15cb9c(0x2013d2b8);
  iVar1 = uRam2013d2b4;
  uRam2013d2b4 = uRam2013d2b4 - 1 & ~((int)(uRam2013d2b4 - 1) >> 0x1f);
  FUN_0c15cbb4(0x2013d2b8);
  if (iVar1 < 2) {
    activityIndex();
    FUN_0c971b6c();
    Inquiry();
    FUN_0c88e05c();
    FUN_0c8d98bc();
    FUN_0c8b1510();
    media_data_auto_change_song();
    FUN_0c8ba74c();
    FUN_0c8c2eb4();
    FUN_0c8e5afc();
    FUN_0c9043ec();
    FUN_0c908478();
    FUN_0c93d014();
    FUN_0c91aee0();
    FUN_0c96a4e0();
    FUN_0c871b0c();
    destory_sports_realtime_view();
    FUN_0c8ea454();
    FUN_0c90ed5c();
    FUN_0c9160a4();
    FUN_0c91da6c();
    FUN_0c922554();
    FUN_0c926fec();
    FUN_0c92d22c();
    FUN_0c92f448();
    FUN_0c939548();
    FUN_0c9365e8();
    FUN_0c935a30();
    FUN_0c93bd68();
    media_data_get_storage_info();
    media_protocol_parse_player_info();
    FUN_0c94b2bc();
    media_refresh_page_cb();
    FUN_0c95ea74();
    notifications_set_icon();
    FUN_0c960fc0();
    FUN_0c9631dc();
    FUN_0c9653f8();
    FUN_0c96cd34();
    FUN_0c92ae00();
    FUN_0c892f90();
    FUN_0c977788();
    FUN_0c86f41c();
    FUN_0c861934();
    FUN_0c913d3c();
    FUN_0c8987a0();
    FUN_0c8f9c84();
  }
  FUN_0c15cbb4(0x200eaf40);
  return;
}



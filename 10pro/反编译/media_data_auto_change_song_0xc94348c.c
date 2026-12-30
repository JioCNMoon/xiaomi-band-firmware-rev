// media_data_auto_change_song @ 0xc94348c  (thumb)

void media_data_auto_change_song(void)

{
  media_data_read_manage_file(0x2013d91c);
  media_data_init(0x2013d908);
  ancs_ams_service_changed_subscribed_callback(0x2013d8f4);
  return;
}



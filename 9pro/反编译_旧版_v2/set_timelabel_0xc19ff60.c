// set_timelabel @ 0xc19ff60  (thumb)

undefined4 set_timelabel(undefined4 param_1)

{
  hr_setting_init();
  on_create(param_1);
  heartrate_event_track_page_exit(param_1);
  refresh_measuring_data(param_1);
  FUN_0c19ff04(param_1);
  logo_to_detail_anim_cb(param_1,3);
  logo_to_detail_anim_cb(param_1,4);
  logo_to_detail_anim_cb(param_1,5);
  return 0;
}



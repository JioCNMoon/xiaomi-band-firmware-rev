// init_code_day_period @ 0xc190daa  (thumb)

void init_code_day_period(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,param_1[0x24],
               param_1[0x25],0);
  FUN_0c190c20(param_1);
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
  womenhealt_event_track_page_nodata_noforcast_exit
            (*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}



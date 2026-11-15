// pillar_init @ 0xc190120  (thumb)

undefined4 pillar_init(int *param_1,undefined4 param_2)

{
  womenhealt_event_track_page_nodata_noforcast_exit
            (*(int *)(*param_1 + -0xc) + (int)param_1,param_1 + 0x1e);
  womenhealth_event_track_page_enter(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return 0;
}



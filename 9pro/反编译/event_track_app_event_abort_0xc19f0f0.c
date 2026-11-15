// event_track_app_event_abort @ 0xc19f0f0  (thumb)

void event_track_app_event_abort(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\x01') {
    ox_chart_add_point();
  }
  return;
}



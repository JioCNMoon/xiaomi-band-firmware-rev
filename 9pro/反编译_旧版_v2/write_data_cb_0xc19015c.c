// write_data_cb @ 0xc19015c  (thumb)

void write_data_cb(int *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[200];
  if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\0')) {
    womenhealth_event_track_page_enter(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  else {
    pillar_init();
  }
  return;
}



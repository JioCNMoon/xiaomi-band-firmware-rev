// FUN_0c18f388 @ 0xc18f388  (thumb)

void FUN_0c18f388(int *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[200];
  if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\0')) {
    womenhealt_event_track_page_nodata_noforcast_exit(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  else {
    FUN_0c18ef50();
  }
  return;
}



// tileview_event_cb @ 0xc7896f4  (thumb)

int tileview_event_cb(void)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0xb4);
  if (iVar1 != 0) {
    FUN_0c781f94();
    *(undefined **)(iVar1 + 0xa8) = &UNK_0c8496d9;
    *(undefined **)(iVar1 + 0xac) = &UNK_0c8496c1;
  }
  return iVar1;
}



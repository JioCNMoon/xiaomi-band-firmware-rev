// widget12_update @ 0xc1a0778  (thumb)

void widget12_update(int param_1,char *param_2)

{
  char cVar1;
  
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 == '\v') {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      heartrate_event_track_page_enter();
    }
    else {
      if (cVar1 == '\f') {
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      else {
        if (cVar1 != '\n') {
          return;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        heartrate_event_track_page_enter();
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      FUN_0c1a06d8(param_1);
    }
  }
  else if ((((*param_2 == '\x02') && (param_2[0x60] == '\n')) && (*(short *)(param_2 + 8) == 0x204))
          && (*(short *)(param_2 + 0xc) == 7)) {
    set_measure_flag(param_1,1);
  }
  return;
}



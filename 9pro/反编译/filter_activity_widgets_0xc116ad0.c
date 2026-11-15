// filter_activity_widgets @ 0xc116ad0  (thumb)

void filter_activity_widgets(undefined4 param_1)

{
  undefined1 auStack_60 [80];
  
  if ((bRam200bc1f2 & 0xf0) == 0) {
    FUN_0c116ab0(0x200bc19c);
    bRam200bc1f0 = bRam200bc1f0 | 0x80;
    media_play_anim_process(param_1);
  }
  else {
    auStack_60[0] = 6;
    get_watchface_slot_app_widget_index(9,auStack_60);
  }
  return;
}



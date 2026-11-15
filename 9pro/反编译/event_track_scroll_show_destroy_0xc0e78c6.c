// event_track_scroll_show_destroy @ 0xc0e78c6  (thumb)

void event_track_scroll_show_destroy(int param_1,int param_2,int param_3,int param_4)

{
  for (; (char)param_4 < param_3; param_4 = param_4 + 1) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_2 + param_4 * 4);
  }
  return;
}



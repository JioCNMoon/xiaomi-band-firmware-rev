// lv_event_cb_canvas_delete @ 0xc0e78a8  (thumb)

bool lv_event_cb_canvas_delete(int param_1,int param_2,uint param_3,int param_4)

{
  for (; (char)param_4 < param_2; param_4 = param_4 + 1) {
    param_3 = param_3 | *(uint *)(param_1 + param_4 * 4);
  }
  return param_3 == 0;
}



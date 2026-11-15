// draw_detail_list @ 0xc12c420  (thumb)

void draw_detail_list(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x10) = param_3;
  *(undefined4 *)(param_2 + 0x14) = param_4;
  if (*(char *)(param_2 + 8) == '\x03') {
    incoming_cancel_vibrator();
  }
  else {
    lv_anim_exec_cb_cont_detail_move(param_1,param_2,2,*(char *)(param_2 + 8),param_4);
  }
  return;
}



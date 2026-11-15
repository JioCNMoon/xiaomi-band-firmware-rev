// query_result_timer_cb @ 0xc0fbd18  (thumb)

void query_result_timer_cb(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    wxpay_qrcode_create();
  }
  draw_bind_success();
  return;
}



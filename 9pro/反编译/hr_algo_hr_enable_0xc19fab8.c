// hr_algo_hr_enable @ 0xc19fab8  (thumb)

undefined4 * hr_algo_hr_enable(undefined4 *param_1)

{
  *param_1 = 0x2c67846c;
  page_out_timer_cb(param_1 + 7);
  retry_btn_cb(param_1 + 4);
  return param_1;
}



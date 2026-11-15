/* lvx_notification_trigger_click_aggregation_cb @ 0xc076240 */

bool lvx_notification_trigger_click_aggregation_cb(int param_1,uint param_2)

{
  return (param_2 & *(uint *)(param_1 + 0x2c)) != 0;
}


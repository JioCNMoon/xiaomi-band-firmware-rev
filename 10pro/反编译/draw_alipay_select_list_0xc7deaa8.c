// draw_alipay_select_list @ 0xc7deaa8  (thumb)

void draw_alipay_select_list
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = execute_alarm_callback(param_3,param_4,uRam2013cea4);
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
  return;
}



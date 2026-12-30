// widget_enable @ 0xc1a08a0  (thumb)

void widget_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c6763f8,0,param_4,param_4);
  func_0x0c19f34c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  func_0x0c06b0e8(6,0x2c676825,0x2c6767cd);
  return;
}



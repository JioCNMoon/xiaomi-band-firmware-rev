// hwtimer_stop @ 0xc6ede70  (FUN_0c3a2658)

void hwtimer_stop(undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  if (param_3 == '\n') {
    hal_mcu2cp_rx_irq(param_1,param_2,param_4);
  }
  else if (param_3 == '\v') {
    hal_mcu2cp_open_cp(param_1,param_2,param_4);
  }
  return;
}



// delay_update_view_cb @ 0xc192dfe  (thumb)

void delay_update_view_cb(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 800);
  if (cVar1 == '\x01') {
    set_def_settings(param_1 + 0xdc);
  }
  else if (cVar1 == '\x02') {
    widget_enable(param_1 + 0x188);
  }
  else if (cVar1 == '\0') {
    write_data_cb();
  }
  return;
}



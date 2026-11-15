// bluelet_hidd_init @ 0xc057264  (thumb)

void bluelet_hidd_init(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = system_event_poll_callback(0x692,0,1);
  *param_1 = bVar1;
  bVar1 = system_event_poll_callback(0x692,4,5);
  *param_2 = bVar1;
  *param_1 = *(byte *)(*param_1 + 0x2c5dea64);
  *param_2 = *(byte *)(*param_2 + 0x2c5dea64);
  return;
}



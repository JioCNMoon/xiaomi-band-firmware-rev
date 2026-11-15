// app_heartrate_init @ 0xc057304  (thumb)

void app_heartrate_init(int param_1,int param_2,int param_3,int param_4)

{
  system_event_poll_callback
            ((ushort)*(byte *)(param_3 + param_1) + *(short *)(param_2 * 2 + 0x2c5dea68),
             *(undefined1 *)(param_4 + 2),*(undefined1 *)(param_4 + 1));
  return;
}



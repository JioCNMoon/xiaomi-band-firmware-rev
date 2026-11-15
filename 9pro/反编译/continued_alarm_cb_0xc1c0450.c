// continued_alarm_cb @ 0xc1c0450  (thumb)

void continued_alarm_cb(int param_1,short *param_2)

{
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  sStack_20 = *param_2 + *(short *)(param_1 + 8);
  sStack_1e = param_2[1] + *(short *)(param_1 + 10);
  sStack_1c = *(short *)(param_1 + 8) + param_2[2];
  sStack_1a = *(short *)(param_1 + 10) + param_2[3];
  (**(code **)(param_1 + 0x14))(param_1,&sStack_20);
  return;
}



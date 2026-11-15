// op_alarm_clock_cb @ 0xc1333f4  (thumb)

void op_alarm_clock_cb(int param_1)

{
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc));
  (*pcRam200a19cc)(param_1);
  return;
}



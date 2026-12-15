// hidd_receive_report_cb_3 @ 0xc88ef38  (thumb)

void hidd_receive_report_cb_3(float param_1,int param_2)

{
  *(float *)(param_2 + 0x4c) = (float)((uint)(0.0 < param_1) * (int)param_1 & 0xff);
  (*(code *)0x1c02b969)();
  return;
}



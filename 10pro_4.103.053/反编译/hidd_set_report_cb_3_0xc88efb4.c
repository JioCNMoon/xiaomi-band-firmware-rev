// hidd_set_report_cb_3 @ 0xc88efb4  (thumb)

void hidd_set_report_cb_3(float param_1,int param_2)

{
  *(float *)(param_2 + 0x3c) = param_1;
  *(float *)(param_2 + 0x40) =
       ((*(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x44)) * param_1) / 112.0 +
       *(float *)(param_2 + 0x44);
  (*(code *)0x1c02b969)();
  return;
}



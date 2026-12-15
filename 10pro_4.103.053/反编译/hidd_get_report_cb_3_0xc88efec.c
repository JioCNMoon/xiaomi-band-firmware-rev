// hidd_get_report_cb_3 @ 0xc88efec  (thumb)

void hidd_get_report_cb_3(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x38) = param_1;
  (*(code *)0x1c02b969)();
  return;
}



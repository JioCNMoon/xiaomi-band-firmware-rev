// destroy_alarm_cb @ 0xc12b708  (thumb)

void destroy_alarm_cb(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    (**(code **)(param_1 + 0xc))(*(int *)(param_2 + 0xc));
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  (*pcRam200a19cc)(param_2);
  return;
}



// alarm_list_data_init @ 0xc133188  (thumb)

void alarm_list_data_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  insert_message(param_1 + 8,0,param_3,param_4,param_4);
  (*pcRam200a19cc)(param_1);
  return;
}



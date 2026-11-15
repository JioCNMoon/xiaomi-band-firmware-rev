// inquire_list_num @ 0xc1c1a90  (thumb)

void inquire_list_num(int param_1,undefined4 param_2,short *param_3)

{
  if ((0 < (short)((param_3[3] + 1) - param_3[1])) && (0 < (short)((param_3[2] + 1) - *param_3))) {
    (**(code **)(param_1 + 0x10))();
  }
  return;
}



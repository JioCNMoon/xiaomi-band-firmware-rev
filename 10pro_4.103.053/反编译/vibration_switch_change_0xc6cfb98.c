// vibration_switch_change @ 0xc6cfb98  (thumb)

void vibration_switch_change(float param_1,int param_2)

{
  *(int *)(*(int *)(param_2 + 0x18) + 4) = (int)param_1;
  return;
}



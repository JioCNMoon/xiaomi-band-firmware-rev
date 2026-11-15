// analyze_sleep_history @ 0xc197290  (thumb)

bool analyze_sleep_history(int param_1,uint param_2)

{
  return *(byte *)(param_1 + 0xe) == param_2 || param_2 == 0x2a;
}



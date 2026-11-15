/* analyze_sleep_list @ 0xc14f63c */

void analyze_sleep_list(uint param_1,undefined4 param_2,code *param_3,int param_4)

{
  param_1 = param_1 >> 0x1c;
  if (param_1 != 0) {
    param_3 = *(code **)(param_3 + *(int *)(param_1 + (param_4 >> 1)));
  }
  (*param_3)(param_1 + (param_4 >> 1));
  return;
}


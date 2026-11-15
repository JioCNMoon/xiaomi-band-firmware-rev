/* data_manager_set_fake_time @ 0xc985080 */

void data_manager_set_fake_time(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(int *)(param_3 + 0x18) = param_4 + -1;
    return;
  }
  return;
}


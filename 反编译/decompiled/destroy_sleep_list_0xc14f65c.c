/* destroy_sleep_list @ 0xc14f65c */

/* WARNING: Removing unreachable block (ram,0x0c14f65a) */

void destroy_sleep_list(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  *param_4 = param_3 + 1;
  *(int *)(param_1 + 4) = param_3 + 1;
  return;
}


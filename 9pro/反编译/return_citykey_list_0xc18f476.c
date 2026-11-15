// return_citykey_list @ 0xc18f476  (thumb)

void return_citykey_list(int *param_1,int param_2)

{
  *(undefined1 *)((int)param_1 + 0x116) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder((int)param_1 + *(int *)(*param_1 + -0xc));
  return;
}



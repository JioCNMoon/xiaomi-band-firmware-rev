// go_to_newphone_system_cancel_cb @ 0xc53e6d8  (thumb)

undefined4 go_to_newphone_system_cancel_cb(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x34) + param_2 * 4);
  }
  return 0;
}



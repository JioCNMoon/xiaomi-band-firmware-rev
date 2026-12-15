// show_reset_loading_box @ 0xc53e6c5  (thumb)

int show_reset_loading_box(int param_1)

{
  return *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
}



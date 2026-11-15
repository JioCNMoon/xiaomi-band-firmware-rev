// lvx_tileview_goto_next_page @ 0xc3747f0  (thumb)

void lvx_tileview_goto_next_page(int param_1)

{
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0x14))();
  }
  return;
}



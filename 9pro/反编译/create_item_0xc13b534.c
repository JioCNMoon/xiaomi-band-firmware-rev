// create_item @ 0xc13b534  (thumb)

void create_item(int param_1)

{
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int *)(*(int *)(param_1 + 0x74) + 4) << 0x1b < 0)) {
    page_clicked_cb(param_1,4);
  }
  return;
}



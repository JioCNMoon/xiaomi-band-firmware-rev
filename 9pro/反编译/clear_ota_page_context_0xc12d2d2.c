// clear_ota_page_context @ 0xc12d2d2  (thumb)

void clear_ota_page_context(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    FUN_0c45c87c(param_1,3);
  }
  FUN_0c12d278(param_2,0);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    page_clicked_cb(param_1,3);
  }
  return;
}



// clear_ota_page_context @ 0xc12d2d2  (thumb)

void clear_ota_page_context(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    func_0x0c45c87c(param_1,3);
  }
  on_create(param_2,0);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
    func_0x0c13471a(param_1,3);
  }
  return;
}



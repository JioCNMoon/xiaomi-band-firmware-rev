// sync_todo_list_data @ 0xc1b6a80  (thumb)

void sync_todo_list_data(int param_1)

{
  func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
  if (*(char *)(param_1 + 0x15) != '\0') {
    func_0x0c187988(param_1,0x2c5ebb84,0x32,0);
    *(undefined1 *)(param_1 + 0x15) = 0;
    page_list_refresh(param_1);
  }
  func_0x0c06b0e8(6,0x2c67bd10,0x2c67b098);
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}



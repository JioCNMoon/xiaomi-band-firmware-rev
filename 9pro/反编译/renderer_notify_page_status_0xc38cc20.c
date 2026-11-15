// renderer_notify_page_status @ 0xc38cc20  (thumb)

void renderer_notify_page_status(int param_1,int param_2)

{
  if (*(char *)(param_2 + 4) == '\0') {
    func_0x0c1bef78(*(undefined4 *)(param_1 + 0x14),2);
  }
  else {
    func_0x0c1bef54();
  }
  return;
}



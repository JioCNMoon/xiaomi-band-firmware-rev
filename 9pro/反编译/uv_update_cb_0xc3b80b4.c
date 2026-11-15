// uv_update_cb @ 0xc3b80b4  (thumb)

void uv_update_cb(int param_1)

{
  if (*(char *)(param_1 + 0x248) == '\x02') {
    if (*(char *)(param_1 + 0x26c) == '\0') {
      page_exec_func();
    }
    else if (*(char *)(param_1 + 0x26c) == '\x01') {
      lugl_dataman_subscribe();
    }
  }
  return;
}



// luaopen_dataman @ 0xc3b8088  (thumb)

void luaopen_dataman(int param_1)

{
  *(byte *)(*(int *)(param_1 + 0x244) + 0x14) = *(byte *)(*(int *)(param_1 + 0x244) + 0x14) | 1;
  *(undefined1 *)(param_1 + 0x248) = 2;
  if (*(char *)(param_1 + 0x26c) == '\0') {
    page_exec_func();
  }
  else if (*(char *)(param_1 + 0x26c) == '\x01') {
    lugl_dataman_subscribe();
  }
  return;
}



// sync_data_cb @ 0xc7529b4  (thumb)

char sync_data_cb(int param_1)

{
  char cVar1;
  
  FUN_0c72a0f0(0x2cc813f0,*(undefined1 *)(param_1 + 0xd),*(undefined1 *)(param_1 + 0xc),
               *(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8));
  cVar1 = *(char *)(param_1 + 0x14);
  if (cVar1 != '\x02') {
    cVar1 = '\x03';
  }
  return cVar1;
}



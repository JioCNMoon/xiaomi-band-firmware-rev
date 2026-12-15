// dump_media_work @ 0xc7809b1  (thumb)

void dump_media_work(int param_1,undefined4 param_2,int param_3)

{
  param_1 = param_1 + param_3 * 0x14;
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xc1;
  return;
}



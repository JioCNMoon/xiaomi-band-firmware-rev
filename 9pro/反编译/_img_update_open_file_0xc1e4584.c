// _img_update_open_file @ 0xc1e4584  (thumb)

void _img_update_open_file(int param_1,uint param_2)

{
  if (((uint)*(byte *)(param_1 + 0x50) << 0x1b) >> 0x1f != param_2) {
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xef | (byte)((param_2 & 1) << 4);
    tomatotimer_write_data();
  }
  return;
}



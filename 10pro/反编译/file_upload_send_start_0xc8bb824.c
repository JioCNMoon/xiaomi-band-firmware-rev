// file_upload_send_start @ 0xc8bb824  (thumb)

void file_upload_send_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x264) != '\x01') {
    FUN_0c9089b4(1,0x2cca6efc,0x2cca6edc,*(char *)(param_1 + 0x264),param_4);
    return;
  }
  func_0x0c4c82c0(*(undefined4 *)(param_1 + 0x260));
  *(undefined1 *)(param_1 + 0x264) = 0;
  return;
}



// FUN_0c71ef50 @ 0xc71ef50  (thumb)

void FUN_0c71ef50(int param_1)

{
  if (*(char *)(param_1 + 0x270) == '\0') {
    return;
  }
  FUN_0c71ff5c();
  *(undefined4 *)(param_1 + 0x26c) = 0;
  FUN_0c642878(*(undefined4 *)(param_1 + 0x264));
  FUN_0c642878(*(undefined4 *)(param_1 + 0x268));
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 0x270) = 0;
  return;
}



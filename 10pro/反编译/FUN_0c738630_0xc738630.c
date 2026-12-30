// FUN_0c738630 @ 0xc738630  (thumb)

void FUN_0c738630(int param_1,int param_2)

{
  if (param_2 << 0x1b < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xbf;
  }
  if (param_2 << 0x1a < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0x7f;
  }
  if (param_2 << 0x19 < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x40;
  }
  if (param_2 << 0x18 < 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 0x80;
  }
  FUN_0c7380a8();
  return;
}



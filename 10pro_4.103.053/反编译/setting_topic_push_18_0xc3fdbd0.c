// setting_topic_push_18 @ 0xc3fdbd0  (thumb)

void setting_topic_push_18(int param_1)

{
  byte bVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c9c1e9c(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  return;
}



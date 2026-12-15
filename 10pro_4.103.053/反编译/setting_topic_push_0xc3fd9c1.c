// setting_topic_push @ 0xc3fd9c1  (thumb)

void setting_topic_push(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    func_0x0c9c1e9c(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe);
    return;
  }
  return;
}



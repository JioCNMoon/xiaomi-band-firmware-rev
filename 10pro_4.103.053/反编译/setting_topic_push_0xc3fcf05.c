// setting_topic_push @ 0xc3fcf05  (thumb)

void setting_topic_push(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    func_0x0c9c1e9c(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
    return;
  }
  return;
}



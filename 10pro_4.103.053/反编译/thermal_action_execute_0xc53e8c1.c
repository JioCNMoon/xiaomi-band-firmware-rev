// thermal_action_execute @ 0xc53e8c1  (thumb)

void thermal_action_execute(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    func_0x0c9c1e9c(*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 4) & 0xfffffffe);
    return;
  }
  return;
}



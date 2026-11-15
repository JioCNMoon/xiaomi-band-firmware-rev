// shadow_color @ 0xc3b4830  (thumb)

void shadow_color(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x0c1d8698();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfe;
  return;
}



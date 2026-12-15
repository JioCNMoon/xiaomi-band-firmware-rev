// FUN_0c532fa0 @ 0xc532fa0  (thumb)

int FUN_0c532fa0(int param_1)

{
  if (param_1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x44);
    }
    else {
      param_1 = param_1 + 0x3d;
    }
  }
  return param_1;
}



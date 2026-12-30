// FUN_0c2c2d3c @ 0xc2c2d3c  (thumb)

void FUN_0c2c2d3c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)(*(uint *)(param_1 + 0xa4) << 0x19)) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x4000;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x2001200;
    return;
  }
  FUN_0c2be5c4(param_1,0x2cb4f9cc);
  return;
}



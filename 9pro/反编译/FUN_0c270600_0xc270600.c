// FUN_0c270600 @ 0xc270600  (thumb)

uint FUN_0c270600(uint param_1)

{
  if (param_1 != 0) {
    param_1 = ((uint)*(byte *)(param_1 + 0xc) << 0x1e) >> 0x1f;
  }
  return param_1;
}



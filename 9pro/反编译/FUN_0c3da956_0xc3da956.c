// FUN_0c3da956 @ 0xc3da956  (thumb)

void FUN_0c3da956(uint param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    *(uint *)(param_2 + 8) = param_1 >> 0x18;
    *(uint *)(param_2 + 4) = (param_1 << 8) >> 0x18;
  }
  if (param_3 != 0) {
    *(uint *)(param_3 + 8) = (param_1 << 0x10) >> 0x18;
    *(uint *)(param_3 + 4) = param_1 & 0xff;
  }
  return;
}



// FUN_0c184964 @ 0xc184964  (thumb)

uint FUN_0c184964(int param_1,uint param_2)

{
  if (param_2 < (uint)(*(int *)(param_1 + 4) << 5)) {
    return *(uint *)(*(int *)(param_1 + 8) + (param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  return 0;
}



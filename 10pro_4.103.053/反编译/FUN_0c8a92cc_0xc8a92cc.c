// FUN_0c8a92cc @ 0xc8a92cc  (thumb)

void FUN_0c8a92cc(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0x7f | (byte)((param_2 & 1) << 7);
  return;
}



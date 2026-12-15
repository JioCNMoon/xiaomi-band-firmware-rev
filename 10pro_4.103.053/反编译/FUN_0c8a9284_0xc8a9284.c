// FUN_0c8a9284 @ 0xc8a9284  (thumb)

void FUN_0c8a9284(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}



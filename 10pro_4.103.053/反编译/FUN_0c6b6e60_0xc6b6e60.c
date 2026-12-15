// FUN_0c6b6e60 @ 0xc6b6e60  (thumb)

void FUN_0c6b6e60(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}



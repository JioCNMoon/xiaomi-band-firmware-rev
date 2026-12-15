// FUN_0c8a92b4 @ 0xc8a92b4  (thumb)

void FUN_0c8a92b4(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xf7 | (byte)((param_2 & 1) << 3);
  return;
}



// FUN_0c899f24 @ 0xc899f24  (thumb)

void FUN_0c899f24(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}



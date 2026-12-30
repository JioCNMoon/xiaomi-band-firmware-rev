// FUN_0c9d8cfc @ 0xc9d8cfc  (thumb)

void FUN_0c9d8cfc(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xdf | (byte)((param_2 & 1) << 5);
  return;
}



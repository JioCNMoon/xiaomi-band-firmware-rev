// FUN_0c9d8dec @ 0xc9d8dec  (thumb)

void FUN_0c9d8dec(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}



// FUN_0c8a924c @ 0xc8a924c  (thumb)

void FUN_0c8a924c(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfe | param_2 & 1;
  return;
}



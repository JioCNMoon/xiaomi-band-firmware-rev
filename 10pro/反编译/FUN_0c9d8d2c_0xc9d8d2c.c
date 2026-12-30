// FUN_0c9d8d2c @ 0xc9d8d2c  (thumb)

void FUN_0c9d8d2c(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfe | param_2 & 1;
  return;
}



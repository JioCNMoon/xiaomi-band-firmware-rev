// FUN_0c9d8db4 @ 0xc9d8db4  (thumb)

void FUN_0c9d8db4(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe | param_2 & 1;
  return;
}



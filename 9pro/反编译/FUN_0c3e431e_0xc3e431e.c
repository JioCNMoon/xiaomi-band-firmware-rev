// FUN_0c3e431e @ 0xc3e431e  (thumb)

void FUN_0c3e431e(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) & 0xfe | param_2 & 1;
  return;
}



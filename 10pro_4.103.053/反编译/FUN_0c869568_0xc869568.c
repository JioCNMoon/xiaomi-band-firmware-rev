// FUN_0c869568 @ 0xc869568  (thumb)

void FUN_0c869568(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xe7 | (byte)((2U - param_2 & 3) << 3);
  }
  return;
}



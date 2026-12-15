// FUN_0c8a91c4 @ 0xc8a91c4  (thumb)

void FUN_0c8a91c4(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xfe | param_2 & 1;
  return;
}



// FUN_0c8a91ac @ 0xc8a91ac  (thumb)

void FUN_0c8a91ac(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xbf | (byte)((param_2 & 1) << 6);
  return;
}



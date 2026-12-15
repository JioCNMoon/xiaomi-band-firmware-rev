// FUN_0c90d59c @ 0xc90d59c  (thumb)

void FUN_0c90d59c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xfd | (byte)((param_2 & 1) << 1);
  (*(code *)0x1c02b969)();
  return;
}



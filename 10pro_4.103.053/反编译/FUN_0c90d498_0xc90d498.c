// FUN_0c90d498 @ 0xc90d498  (thumb)

void FUN_0c90d498(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xf7 | (byte)((param_2 & 1) << 3);
  (*(code *)0x1c02b969)();
  return;
}



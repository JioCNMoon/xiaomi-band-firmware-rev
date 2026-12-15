// FUN_0c141618 @ 0xc141618  (thumb)

void FUN_0c141618(int param_1,uint param_2)

{
  FUN_0c13d7ac();
  *(byte *)(*(int *)(param_1 + 8) + 0x36) =
       *(byte *)(*(int *)(param_1 + 8) + 0x36) & 0xcf | (byte)((param_2 & 3) << 4);
  return;
}



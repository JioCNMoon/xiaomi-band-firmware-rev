// FUN_0c141634 @ 0xc141634  (thumb)

void FUN_0c141634(int param_1,uint param_2)

{
  FUN_0c13d7ac();
  *(byte *)(*(int *)(param_1 + 8) + 0x37) =
       *(byte *)(*(int *)(param_1 + 8) + 0x37) & 0xf | (byte)((param_2 & 0xf) << 4);
  return;
}



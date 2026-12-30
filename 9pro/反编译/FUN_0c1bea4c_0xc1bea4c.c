// FUN_0c1bea4c @ 0xc1bea4c  (thumb)

void FUN_0c1bea4c(int param_1,uint param_2)

{
  FUN_0c1be870();
  *(byte *)(*(int *)(param_1 + 8) + 0x18) =
       *(byte *)(*(int *)(param_1 + 8) + 0x18) & 0xcf | (byte)((param_2 & 3) << 4);
  return;
}



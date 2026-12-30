// FUN_0c1bea34 @ 0xc1bea34  (thumb)

void FUN_0c1bea34(int param_1,uint param_2)

{
  FUN_0c1be870();
  *(byte *)(*(int *)(param_1 + 8) + 0x18) =
       *(byte *)(*(int *)(param_1 + 8) + 0x18) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}



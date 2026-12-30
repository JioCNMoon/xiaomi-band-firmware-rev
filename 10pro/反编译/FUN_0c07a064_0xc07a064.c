// FUN_0c07a064 @ 0xc07a064  (thumb)

void FUN_0c07a064(int param_1,uint param_2)

{
  FUN_0c076240();
  *(byte *)(*(int *)(param_1 + 8) + 0x32) =
       *(byte *)(*(int *)(param_1 + 8) + 0x32) & 0xcf | (byte)((param_2 & 3) << 4);
  return;
}



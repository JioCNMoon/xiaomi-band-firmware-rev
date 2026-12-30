// FUN_0c07a080 @ 0xc07a080  (thumb)

void FUN_0c07a080(int param_1,uint param_2)

{
  FUN_0c076240();
  *(byte *)(*(int *)(param_1 + 8) + 0x33) =
       *(byte *)(*(int *)(param_1 + 8) + 0x33) & 0xf | (byte)((param_2 & 0xf) << 4);
  return;
}



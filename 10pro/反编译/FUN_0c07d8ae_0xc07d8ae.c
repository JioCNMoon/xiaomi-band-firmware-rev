// FUN_0c07d8ae @ 0xc07d8ae  (thumb)

void FUN_0c07d8ae(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x2f4) = *(byte *)(param_1 + 0x2f4) & 0xf9 | (byte)((param_2 & 3) << 1);
  FUN_0c07c824();
  return;
}



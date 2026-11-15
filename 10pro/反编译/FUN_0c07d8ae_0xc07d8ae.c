// FUN_0c07d8ae @ 0xc07d8ae  (FUN_0c3a2658)

void FUN_0c07d8ae(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x2f4) = *(byte *)(param_1 + 0x2f4) & 0xf9 | (byte)((param_2 & 3) << 1);
  func_0x0c07c824();
  return;
}



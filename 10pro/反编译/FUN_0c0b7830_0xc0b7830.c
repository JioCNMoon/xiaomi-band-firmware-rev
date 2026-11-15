// FUN_0c0b7830 @ 0xc0b7830  (FUN_0c3a2658)

void FUN_0c0b7830(int param_1,uint param_2,byte param_3)

{
  *(byte *)(param_1 + 0xc4) = param_3 & 0xf7 | (byte)((param_2 & 1) << 3);
  func_0x0c078744();
  return;
}



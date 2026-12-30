// FUN_0c2df84c @ 0xc2df84c  (thumb)

void FUN_0c2df84c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xbf | (byte)((param_2 & 1) << 6);
    FUN_0c06b0e8(6,0x2c6e4014,0x2c68b4ac,0x2c6e8793,param_1 + 8,param_2);
  }
  return;
}



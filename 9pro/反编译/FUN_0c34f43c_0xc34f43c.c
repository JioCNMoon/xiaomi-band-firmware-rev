// FUN_0c34f43c @ 0xc34f43c  (thumb)

int FUN_0c34f43c(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe);
  if ((*(ushort *)(param_1 + 0xe) & 0x400) == 0) {
    param_1 = FUN_0c064b8a(0x2c7071bf,0x691);
  }
  if (-1 < (int)(uVar1 << 0x13)) {
    param_1 = *(int *)(param_1 + 8);
  }
  return param_1;
}



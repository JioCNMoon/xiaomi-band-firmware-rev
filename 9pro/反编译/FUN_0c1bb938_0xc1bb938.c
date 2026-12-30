// FUN_0c1bb938 @ 0xc1bb938  (thumb)

void FUN_0c1bb938(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x1c);
  *(byte *)(param_1 + 0x1c) = bVar1 | 8;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    FUN_0c1bb908();
  }
  else {
    FUN_0c1bb8d8();
  }
  *(byte *)(param_1 + 0x1c) =
       *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)((((uint)bVar1 << 0x1c) >> 0x1f) << 3);
  return;
}



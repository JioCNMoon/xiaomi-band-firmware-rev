// FUN_0c1bb930 @ 0xc1bb930  (thumb)

void FUN_0c1bb930(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 unaff_r4;
  
  *(undefined1 *)(param_1 + 2) = param_4;
  *(char *)(param_2 + 2) = (char)((uint)unaff_r4 >> 0x10);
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



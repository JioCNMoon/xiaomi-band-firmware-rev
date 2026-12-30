// FUN_0c3c69de @ 0xc3c69de  (thumb)

void FUN_0c3c69de(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xf3 | (byte)((param_2 & 3) << 2);
  }
  return;
}



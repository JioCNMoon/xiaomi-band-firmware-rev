// FUN_0c3c69ee @ 0xc3c69ee  (thumb)

void FUN_0c3c69ee(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xcf | (byte)((2U - param_2 & 3) << 4);
  }
  return;
}



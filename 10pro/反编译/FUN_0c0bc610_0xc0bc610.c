// FUN_0c0bc610 @ 0xc0bc610  (thumb)

void FUN_0c0bc610(int param_1,uint param_2,byte param_3)

{
  *(byte *)(param_1 + 0x6c) = param_3 & 0xef | (byte)((param_2 & 1) << 4);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c0bbdd0();
  }
  return;
}



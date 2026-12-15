// FUN_0cb1a976 @ 0xcb1a976  (thumb)

uint FUN_0cb1a976(int param_1,uint param_2)

{
  return *(uint *)(param_1 + ((int)param_2 >> 5) * 4) & 1 << (param_2 & 0x1f);
}



// FUN_0c8694f4 @ 0xc8694f4  (thumb)

void FUN_0c8694f4(int param_1,char param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc | 2U - param_2 & 3;
  }
  return;
}



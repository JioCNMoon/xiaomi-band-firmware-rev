// FUN_0c0b48e4 @ 0xc0b48e4  (thumb)

bool FUN_0c0b48e4(int param_1,uint param_2,uint param_3)

{
  if (*(uint *)(param_1 + 0x40) <= param_2) {
    return false;
  }
  return (param_3 & ~*(uint *)(*(int *)(param_1 + 0x3c) + param_2 * 4)) == 0;
}



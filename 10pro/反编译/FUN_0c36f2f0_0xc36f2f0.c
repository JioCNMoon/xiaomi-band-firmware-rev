// FUN_0c36f2f0 @ 0xc36f2f0  (thumb)

int FUN_0c36f2f0(uint param_1)

{
  if (0xf < (int)param_1) {
    return (uint)(param_1 == 0xd0) << 1;
  }
  if (0 < (int)param_1) {
    return (0x8076U >> (param_1 & 0xff) & 1) << 1;
  }
  return 0;
}



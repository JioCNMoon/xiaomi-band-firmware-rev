// FUN_0c36f2b4 @ 0xc36f2b4  (thumb)

uint FUN_0c36f2b4(uint param_1)

{
  if (0xf < (int)param_1) {
    return (uint)(param_1 == 0xd0);
  }
  if (0 < (int)param_1) {
    return 0x8076U >> (param_1 & 0xff) & 1;
  }
  return 0;
}



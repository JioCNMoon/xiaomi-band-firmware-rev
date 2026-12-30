// FUN_0c36f330 @ 0xc36f330  (thumb)

uint FUN_0c36f330(uint param_1)

{
  if (0xf < (int)param_1) {
    return (uint)(param_1 == 0xd0);
  }
  if (0 < (int)param_1) {
    return 0x8076U >> (param_1 & 0xff) & 1;
  }
  return 0;
}



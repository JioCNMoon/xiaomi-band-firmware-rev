// FUN_0caf5666 @ 0xcaf5666  (thumb)

uint FUN_0caf5666(uint param_1)

{
  if (0x73 < param_1) {
    return (uint)(param_1 - 0x32e < 2);
  }
  if (param_1 < 100) {
    return 0;
  }
  return 0xa1fbU >> (param_1 - 100 & 0xff) & 1;
}



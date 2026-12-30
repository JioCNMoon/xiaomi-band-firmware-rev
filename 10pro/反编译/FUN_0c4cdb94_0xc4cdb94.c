// FUN_0c4cdb94 @ 0xc4cdb94  (thumb)

uint FUN_0c4cdb94(uint param_1)

{
  if (param_1 < 0x12) {
    if (param_1 != 0) {
      param_1 = 0x2867eU >> (param_1 & 0xff) & 1;
    }
    return param_1;
  }
  return (uint)(param_1 == 0xd0);
}



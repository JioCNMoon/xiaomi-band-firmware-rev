// FUN_0c50c548 @ 0xc50c548  (thumb)

uint FUN_0c50c548(uint param_1)

{
  if (param_1 < 0x11) {
    if (param_1 != 0) {
      param_1 = 0x141caU >> (param_1 & 0xff) & 1;
    }
    return param_1;
  }
  return (uint)(param_1 == 0x144);
}



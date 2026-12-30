// FUN_0c500a50 @ 0xc500a50  (thumb)

uint FUN_0c500a50(uint param_1)

{
  if (0x1c < param_1) {
    if (param_1 != 0x3b) {
      return (uint)(param_1 == 0x3d);
    }
    return 1;
  }
  if (0x13 < param_1) {
    return 0x111U >> (param_1 - 0x14 & 0xff) & 1;
  }
  return 0;
}



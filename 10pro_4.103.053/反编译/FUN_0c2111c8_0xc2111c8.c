// FUN_0c2111c8 @ 0xc2111c8  (thumb)

uint FUN_0c2111c8(int param_1)

{
  byte bVar1;
  
  if (-1 < *(int *)(param_1 + 0x118)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x100) + *(int *)(param_1 + 0x118));
    if (0x30 < bVar1) {
      if (bVar1 == 0x6e) {
        return 0;
      }
      if (bVar1 < 0x6f) {
        if (bVar1 == 0x6b) {
          return 0;
        }
        return 1;
      }
      return (uint)(1 < (byte)(bVar1 + 0x16));
    }
    if (0x22 < bVar1) {
      return 0x3865U >> (uint)(byte)(bVar1 - 0x23) & 1 ^ 1;
    }
  }
  return 1;
}



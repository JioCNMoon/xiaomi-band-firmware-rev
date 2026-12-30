// FUN_0c46fb88 @ 0xc46fb88  (thumb)

uint FUN_0c46fb88(uint param_1,int param_2)

{
  uint uVar1;
  
  if (-1 < param_2) {
    uVar1 = param_2 << 1 | param_1 >> 0x1f;
    if (uVar1 < 0x14) {
      if (2 < uVar1) {
        return 0x84028U >> (param_2 << 1 & 0xffU | param_1 >> 0x1f) & 1;
      }
    }
    else if (uVar1 - 0x1b < 0x1c) {
      return 0x8000011U >> (uVar1 - 0x1b & 0xff) & 1;
    }
  }
  return 0;
}



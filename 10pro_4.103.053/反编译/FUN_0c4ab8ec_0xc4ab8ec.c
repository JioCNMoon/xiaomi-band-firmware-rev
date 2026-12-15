// FUN_0c4ab8ec @ 0xc4ab8ec  (thumb)

uint FUN_0c4ab8ec(uint param_1)

{
  uint uVar1;
  
  if (0x3d < param_1) {
    return 0;
  }
  if (param_1 < 0x1f) {
    if (param_1 != 0x19) {
      return (uint)(param_1 == 0x1c);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0x4809f281U >> (param_1 - 0x1f & 0xff) & 1;
  }
  return uVar1;
}



// FUN_0c0a09ac @ 0xc0a09ac  (thumb)

bool FUN_0c0a09ac(int param_1,uint param_2)

{
  if (*(short *)(param_1 + 0x10) == 0x303) {
    if ((param_2 >> 8) - 1 < 6) {
      return (param_2 & 0xff) == 1;
    }
  }
  else if (*(short *)(param_1 + 0x10) == 0x304) {
    if ((param_2 != 0x601) && ((param_2 & 0xfffffeff) != 0x401)) {
      return param_2 - 0x804 < 3;
    }
    return true;
  }
  return false;
}



// FUN_0c00820c @ 0xc00820c  (thumb)

bool FUN_0c00820c(uint param_1)

{
  if ((param_1 & 1) == 0) {
    return false;
  }
  if ((0xe9ace < param_1 - 0x276411) && (0x1feffee < param_1 + 0xe3ffffef)) {
    return param_1 + 0xf3ffffef < 0x7fffef;
  }
  return true;
}



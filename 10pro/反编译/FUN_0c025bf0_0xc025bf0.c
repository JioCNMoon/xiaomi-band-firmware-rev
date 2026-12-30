// FUN_0c025bf0 @ 0xc025bf0  (thumb)

bool FUN_0c025bf0(uint param_1)

{
  if ((param_1 & 1) == 0) {
    return false;
  }
  if ((0xe9ace < param_1 - 0x276411) && (0x1ffffee < param_1 + 0xe3ffffef)) {
    return param_1 + 0xf3ffffef < 0xffffef;
  }
  return true;
}



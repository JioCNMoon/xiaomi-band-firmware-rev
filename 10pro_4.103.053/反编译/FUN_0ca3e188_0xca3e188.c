// FUN_0ca3e188 @ 0xca3e188  (thumb)

bool FUN_0ca3e188(uint param_1)

{
  if (param_1 - 0x30 < 10) {
    return true;
  }
  return (param_1 & 0xffffffdf) - 0x41 < 6;
}



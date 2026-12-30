// FUN_0c172294 @ 0xc172294  (thumb)

uint FUN_0c172294(int param_1)

{
  if (cRam200ff4d0 != '\0') {
    return (uint)(param_1 << 9) >> 0x1f;
  }
  return (uint)(param_1 << 10) >> 0x1f;
}



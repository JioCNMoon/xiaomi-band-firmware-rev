// FUN_0c4ce298 @ 0xc4ce298  (thumb)

byte FUN_0c4ce298(uint param_1)

{
  if (param_1 < 0xa3) {
    return *(byte *)(iRam20114960 + param_1 * 0x14 + 0x11) & 1;
  }
  return 0;
}



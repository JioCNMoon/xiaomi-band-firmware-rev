// FUN_0c09e0e4 @ 0xc09e0e4  (thumb)

byte * FUN_0c09e0e4(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    if ((*param_1 & 0xfd) == 1) {
      param_1 = *(byte **)(param_1 + 0x78);
    }
    else {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}



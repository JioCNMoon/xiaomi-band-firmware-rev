// FUN_0c09e0c0 @ 0xc09e0c0  (thumb)

byte * FUN_0c09e0c0(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    if ((*param_1 & 0xfd) == 1) {
      param_1 = (byte *)(param_1[0x9c] & 0xf);
    }
    else {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}



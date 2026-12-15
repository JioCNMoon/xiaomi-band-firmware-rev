// FUN_0c167b44 @ 0xc167b44  (thumb)

byte * FUN_0c167b44(byte *param_1)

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



// FUN_0c167b68 @ 0xc167b68  (thumb)

byte * FUN_0c167b68(byte *param_1)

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



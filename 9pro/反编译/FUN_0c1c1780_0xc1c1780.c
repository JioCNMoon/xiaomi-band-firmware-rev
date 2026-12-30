// FUN_0c1c1780 @ 0xc1c1780  (thumb)

int FUN_0c1c1780(byte *param_1)

{
  int iVar1;
  
  if (param_1 == (byte *)0x0) {
    iVar1 = 3;
  }
  else if (*param_1 - 0x20 < 0x60) {
    iVar1 = 1;
  }
  else {
    iVar1 = (uint)(*param_1 >> 7) << 1;
  }
  return iVar1;
}



// FUN_0ca4557c @ 0xca4557c  (thumb)

undefined4 FUN_0ca4557c(byte *param_1)

{
  if ((param_1 != (byte *)0x0) && ((*param_1 & 3) - 1 < 2)) {
    *param_1 = *param_1 & 0xfc;
    return 0;
  }
  return 0x16;
}



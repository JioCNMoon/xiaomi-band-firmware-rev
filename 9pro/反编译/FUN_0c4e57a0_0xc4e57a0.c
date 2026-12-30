// FUN_0c4e57a0 @ 0xc4e57a0  (thumb)

int FUN_0c4e57a0(byte param_1)

{
  int iVar1;
  
  if ((param_1 < 0x30) || (0x39 < param_1)) {
    if ((param_1 < 0x61) || (0x66 < param_1)) {
      if ((param_1 < 0x41) || (0x46 < param_1)) {
        iVar1 = -1;
      }
      else {
        iVar1 = param_1 - 0x37;
      }
    }
    else {
      iVar1 = param_1 - 0x57;
    }
  }
  else {
    iVar1 = param_1 - 0x30;
  }
  return iVar1;
}



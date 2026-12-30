// FUN_0c4e725e @ 0xc4e725e  (thumb)

char FUN_0c4e725e(byte param_1)

{
  char cVar1;
  
  if ((param_1 < 0x30) || (0x39 < param_1)) {
    if ((param_1 < 0x61) || (0x66 < param_1)) {
      if ((param_1 < 0x41) || (0x46 < param_1)) {
        cVar1 = -1;
      }
      else {
        cVar1 = param_1 - 0x37;
      }
    }
    else {
      cVar1 = param_1 + 0xa9;
    }
  }
  else {
    cVar1 = param_1 - 0x30;
  }
  return cVar1;
}



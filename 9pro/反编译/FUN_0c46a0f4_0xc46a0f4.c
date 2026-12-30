// FUN_0c46a0f4 @ 0xc46a0f4  (thumb)

bool FUN_0c46a0f4(uint param_1,int param_2)

{
  bool bVar1;
  
  if (param_1 == 0x1d) {
    return (bool)0x80;
  }
  if (param_1 < 0x1e) {
    if (param_1 == 2) {
      if (param_2 == 1) {
        return (bool)0xc0;
      }
      return (bool)0x40;
    }
    bVar1 = param_1 == 0x1b;
  }
  else {
    if ((param_1 & 0x7f) == 0x52) goto LAB_0c46a120;
    bVar1 = param_1 == 0x23;
  }
  if (!bVar1) {
    return (bool)0x40;
  }
LAB_0c46a120:
  return param_2 == 2;
}



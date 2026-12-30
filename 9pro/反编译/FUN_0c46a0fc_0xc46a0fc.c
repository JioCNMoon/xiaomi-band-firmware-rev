// FUN_0c46a0fc @ 0xc46a0fc  (thumb)

bool FUN_0c46a0fc(uint param_1,int param_2)

{
  bool in_ZR;
  bool in_CY;
  bool bVar1;
  
  if (in_CY && !in_ZR) {
    if ((param_1 & 0x7f) == 0x52) goto LAB_0c46a120;
    bVar1 = param_1 == 0x23;
  }
  else {
    if (param_1 == 2) {
      if (param_2 == 1) {
        return (bool)0xc0;
      }
      return (bool)0x40;
    }
    bVar1 = param_1 == 0x1b;
  }
  if (!bVar1) {
    return (bool)0x40;
  }
LAB_0c46a120:
  return param_2 == 2;
}



// FUN_0c9c4efc @ 0xc9c4efc  (thumb)

int FUN_0c9c4efc(int param_1)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (param_1 != 0x31d0) {
      if (param_1 != 0x3218) {
        return 0;
      }
      iVar1 = FUN_0c9c6160();
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  else if ((param_1 != 0x3268) && (param_1 != 0x3270)) {
    return 0;
  }
  iVar1 = FUN_0c9c6160();
  iVar1 = iVar1 + -1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}



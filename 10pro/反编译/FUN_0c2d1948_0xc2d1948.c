// FUN_0c2d1948 @ 0xc2d1948  (thumb)

int FUN_0c2d1948(char *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (param_2 != (byte *)0x0) {
      uVar2 = (uint)*param_2;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      return -uVar2;
    }
    return 0;
  }
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    iVar1 = FUN_0c2d1730();
    return iVar1;
  }
  return 1;
}



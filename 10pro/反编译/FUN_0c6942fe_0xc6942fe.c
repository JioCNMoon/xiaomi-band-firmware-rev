// FUN_0c6942fe @ 0xc6942fe  (thumb)

int FUN_0c6942fe(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    if ((int)param_1 < 0) {
      param_1 = ~param_1;
    }
    if ((param_1 & 0xffff8000) == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = 0;
    }
    if ((param_1 << iVar1 & 0xff800000) == 0) {
      iVar1 = iVar1 + 8;
    }
    if ((param_1 << iVar1 & 0xf8000000) == 0) {
      iVar1 = (int)(short)((short)iVar1 + 4);
    }
    if ((param_1 << iVar1 & 0xe0000000) == 0) {
      iVar1 = (int)(short)((short)iVar1 + 2);
    }
    if ((param_1 << iVar1 & 0xc0000000) == 0) {
      return (int)(short)((short)iVar1 + 1);
    }
  }
  return iVar1;
}



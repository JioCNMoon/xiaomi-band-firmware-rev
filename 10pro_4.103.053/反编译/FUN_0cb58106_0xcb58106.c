// FUN_0cb58106 @ 0xcb58106  (thumb)

int FUN_0cb58106(uint param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar3 = 0;
    sVar2 = 0x10;
    uVar1 = 0;
    do {
      iVar3 = iVar3 * 2;
      uVar1 = (param_1 >> 0x1e) + uVar1 * 4;
      sVar2 = sVar2 + -1;
      param_1 = param_1 << 2;
      if (iVar3 + 1U <= uVar1) {
        uVar1 = uVar1 - (iVar3 + 1U);
        iVar3 = iVar3 + 2;
      }
    } while (sVar2 != 0);
    iVar3 = (iVar3 << 0xf) >> 0x10;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



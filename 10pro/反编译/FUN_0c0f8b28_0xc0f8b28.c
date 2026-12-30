// FUN_0c0f8b28 @ 0xc0f8b28  (thumb)

uint FUN_0c0f8b28(uint param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  
  if (param_1 < 0x80) {
    return param_1 & 0xffff;
  }
  if ((param_1 < 0x10000) && (param_2 == 0x1b5)) {
    iVar2 = 0;
    puVar1 = (ushort *)0x2ccbf1c4;
    do {
      if (*puVar1 == param_1) {
        return iVar2 + 0x80U & 0xffff;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 != 0x80);
  }
  return 0;
}



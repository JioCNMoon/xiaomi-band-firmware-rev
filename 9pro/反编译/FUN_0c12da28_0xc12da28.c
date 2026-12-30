// FUN_0c12da28 @ 0xc12da28  (thumb)

uint FUN_0c12da28(int param_1)

{
  int iVar1;
  
  if ((((*(byte *)(param_1 + 0x66b) & 8) != 0) && (iVar1 = *(int *)(param_1 + 0xe8), 399 < iVar1))
     && ((*(int *)(param_1 + 0xbc0) == 0 && *(int *)(param_1 + 0xbc4) == 0 ||
         ((*(char *)(param_1 + 0xbfc) != '\0' || (iVar1 != 0x1a0)))))) {
    if (iVar1 == 0x191) {
      if (*(int *)(param_1 + 0xc7c) == 0) {
        return 1;
      }
    }
    else if ((iVar1 != 0x197) ||
            (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x208) << 0x1d))) {
      return 1;
    }
    return ((uint)*(byte *)(param_1 + 0xc8c) << 0x1a) >> 0x1f;
  }
  return 0;
}



// FUN_0c86cbae @ 0xc86cbae  (thumb)

uint FUN_0c86cbae(uint param_1)

{
  int iVar1;
  
  if ((sRam20116898 != 0) && (param_1 = FUN_0c869b94(), param_1 != 0)) {
    iVar1 = (*(byte *)(param_1 + 0x18) & 3) - 1;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c8abb98(iVar1);
    return ((uint)*(byte *)(param_1 + 0x18) << 0x1c) >> 0x1e;
  }
  return param_1;
}



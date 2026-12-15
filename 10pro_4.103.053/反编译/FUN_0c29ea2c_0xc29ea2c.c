// FUN_0c29ea2c @ 0xc29ea2c  (thumb)

undefined4 FUN_0c29ea2c(void)

{
  int iVar1;
  undefined4 uStack_14;
  
  FUN_0ca4584c(0x200d301c);
  if (iRam201015a8 == 0) {
    uRam200d3014 = 0xca57f89;
    uRam200d3018 = 0xca57fd5;
    puRam200d300c = &UNK_0ca4e879;
    uRam200d3010 = 0xca58029;
    uRam200d3008 = 0xca57f5d;
    iRam201015a8 = 1;
    iVar1 = FUN_0c29d02c();
    if (((iVar1 != 0) || (iVar1 = FUN_0c2c9830(), iVar1 == 0)) ||
       (iVar1 = FUN_0c291c18(), iVar1 != 0)) {
      iRam201015a8 = iRam201015a8 + -1;
      FUN_0ca458a8(0x200d301c);
      return 0;
    }
  }
  FUN_0ca458a8(0x200d301c);
  iVar1 = FUN_0c2c134c(&uStack_14);
  if (iVar1 != 0) {
    return 0;
  }
  return uStack_14;
}



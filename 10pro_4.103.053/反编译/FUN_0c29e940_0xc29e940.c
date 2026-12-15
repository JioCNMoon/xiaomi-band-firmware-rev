// FUN_0c29e940 @ 0xc29e940  (thumb)

undefined4 FUN_0c29e940(void)

{
  bool bVar1;
  int iVar2;
  
  FUN_0ca4584c(0x200d301c);
  iVar2 = iRam201015a8 + 1;
  bVar1 = iRam201015a8 == 0;
  iRam201015a8 = iVar2;
  if (bVar1) {
    uRam200d3018 = 0xca57fd5;
    uRam200d3014 = 0xca57f89;
    puRam200d300c = &UNK_0ca4e879;
    uRam200d3010 = 0xca58029;
    uRam200d3008 = 0xca57f5d;
    iVar2 = FUN_0c29d02c();
    if (((iVar2 != 0) || (iVar2 = FUN_0c2c9830(), iVar2 == 0)) ||
       (iVar2 = FUN_0c291c18(), iVar2 != 0)) {
      iRam201015a8 = iRam201015a8 + -1;
      FUN_0ca458a8(0x200d301c);
      return 2;
    }
  }
  FUN_0ca458a8(0x200d301c);
  return 0;
}



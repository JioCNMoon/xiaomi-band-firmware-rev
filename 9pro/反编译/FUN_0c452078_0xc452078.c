// FUN_0c452078 @ 0xc452078  (thumb)

undefined4 FUN_0c452078(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = iRam200bd5f4 + 1;
  bVar1 = iRam200bd5f4 == 0;
  iRam200bd5f4 = iVar2;
  if (bVar1) {
    puRam200a19d0 = &UNK_0c0f1171;
    puRam200a19cc = &UNK_0c0f0791;
    puRam200a1a00 = &UNK_0c0f10bd;
    puRam200a1a04 = &UNK_0c0e756d;
    puRam200a19c8 = &UNK_0c0f110d;
    if (cRam200bdc60 == '\0') {
      cRam200bdc60 = '\x01';
      iVar2 = (**(code **)(iRam200a1a08 + 0x10))();
      if (iVar2 == 0) {
        iRam200bd5f4 = iRam200bd5f4 + -1;
        return 2;
      }
    }
  }
  return 0;
}



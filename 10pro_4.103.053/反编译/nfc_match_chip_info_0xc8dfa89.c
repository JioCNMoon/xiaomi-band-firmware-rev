// nfc_match_chip_info @ 0xc8dfa89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_match_chip_info(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c1a00b4(param_1,1,_DAT_0c8dfab4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    func_0x0c19fbac(param_1,_DAT_0c8dfab8);
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  func_0x0c597258(iVar1);
  return 0;
}



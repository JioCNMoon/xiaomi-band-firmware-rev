// nfc_match_chip_info @ 0xc8dfa88  (thumb)

undefined4 nfc_match_chip_info(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccef2c);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
  func_0x0c597258(iVar1);
  return 0;
}



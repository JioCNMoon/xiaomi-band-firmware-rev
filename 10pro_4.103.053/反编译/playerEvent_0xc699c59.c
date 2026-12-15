// playerEvent @ 0xc699c59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 playerEvent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *_DAT_0c699c8c;
  if (iVar1 == 0) {
    return param_1;
  }
  *(char *)(iVar1 + 0xdb) = (char)param_1;
  *(undefined4 *)(iVar1 + 0xdc) = param_2;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  if (iVar1 + 0xd4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c698164,_DAT_0c698160,_DAT_0c69815c);
  }
  else {
    iVar1 = func_0x0c914388(_DAT_0c69816c,_DAT_0c698168,iVar1 + 0xd4,0x20);
    if (iVar1 == 0x20) {
      return 1;
    }
    func_0x0ca4ef40(3,0,_DAT_0c698170,_DAT_0c698160,_DAT_0c69815c);
  }
  return 0;
}



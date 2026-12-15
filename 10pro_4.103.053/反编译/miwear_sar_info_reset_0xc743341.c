// miwear_sar_info_reset @ 0xc743341  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_info_reset(void)

{
  int iVar1;
  
  if (*_DAT_0c743370 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c743384,_DAT_0c743380,_DAT_0c74337c,_DAT_0c743378,_DAT_0c743374);
    iVar1 = 0;
  }
  else {
    iVar1 = *(byte *)(*_DAT_0c743370 + 0x10) + 4;
  }
  return iVar1;
}



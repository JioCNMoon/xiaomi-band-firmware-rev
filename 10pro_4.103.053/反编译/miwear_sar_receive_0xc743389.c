// miwear_sar_receive @ 0xc743389  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_receive(void)

{
  int iVar1;
  
  if (*_DAT_0c7433b8 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7433cc,_DAT_0c7433c8,_DAT_0c7433c4,_DAT_0c7433c0,_DAT_0c7433bc);
    iVar1 = 0;
  }
  else {
    iVar1 = *(byte *)(*_DAT_0c7433b8 + 0x10) + 4;
  }
  return iVar1;
}



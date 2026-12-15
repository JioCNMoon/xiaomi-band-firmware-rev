// miwear_sar_tx_rcvr_handler @ 0xc7433d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int miwear_sar_tx_rcvr_handler(void)

{
  int iVar1;
  
  if (*_DAT_0c743400 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c743414,_DAT_0c743410,_DAT_0c74340c,_DAT_0c743408,_DAT_0c743404);
    iVar1 = 0;
  }
  else {
    iVar1 = *(byte *)(*_DAT_0c743400 + 0x10) + 4;
  }
  return iVar1;
}



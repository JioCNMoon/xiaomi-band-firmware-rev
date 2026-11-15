// event_cb @ 0xc115f8c  (thumb)

undefined4 event_cb(void)

{
  bRam200bc711 = bRam200bc711 & 0xdf;
  FUN_0c115f74();
  if (iRam200bc6d0 != 0) {
    if ((*(char *)(iRam200bc6d0 + 8) == '\x05') && (*(int *)(iRam200bc6d0 + 0xc) != 0)) {
      FUN_0c10e620();
    }
    FUN_0c10e620(iRam200bc6d0);
    iRam200bc6d0 = 0;
  }
  if (cRam200bc6fc == '@') {
    if (iRam200bc704 != 0) {
      FUN_0c10e620();
    }
    iRam200bc704 = 0;
  }
  return 1;
}



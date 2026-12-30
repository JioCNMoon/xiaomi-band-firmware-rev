// FUN_0c29ed64 @ 0xc29ed64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29ed64(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(6,_FUN_0c29ee18,0x2c6d1b07,0x2c6cf2ae);
  if ((iRam200cf018 != 0) && (cRam200ceedb != '\0')) {
    FUN_0c29ec38();
    iVar1 = iRam200cef2c;
    iVar2 = iRam200cef0c;
    if (iRam200cee78 != 0) {
      if (iRam200ceefc != 0) {
        FUN_0c1d8498();
        iRam200ceefc = 0;
      }
      FUN_0c1c2784(iRam200cee78);
      iRam200cee78 = 0;
    }
    iRam200cee78 = FUN_0c2a9798(iVar1);
    *(int *)(iVar2 + 0x34) = iRam200cee78;
    if (*(int *)(iRam200cef0c + 0x34) == 0) {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cef0c + 0x38),2,0,0x1e4);
    }
    else {
      watch_sport_swim_outdoor
                (*(undefined4 *)(iRam200cef0c + 0x38),*(int *)(iRam200cef0c + 0x34),0xe,0,8);
      iVar2 = iRam200cef2c;
      if (iRam200cef2c != 0) {
        iVar2 = *(int *)(iRam200cef2c + 4);
      }
      FUN_0c29ed00(iVar2,*(undefined4 *)(iRam200cef0c + 0x34));
    }
    iVar2 = iRam200cef2c;
    if (iRam200cef2c != 0) {
      iVar2 = *(int *)(iRam200cef2c + 4);
    }
    FUN_0c1c2ca0(iVar2,0);
  }
  return;
}



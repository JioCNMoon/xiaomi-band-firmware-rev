// nfc_msg_down @ 0xc4a7340  (FUN_0c3a2658)

void nfc_msg_down(void)

{
  int iVar1;
  
  iVar1 = func_0x0c9dcf28();
  if (iVar1 == 0) {
    iVar1 = func_0x0c31ae94(0x2cb87bfc,0);
    if (iVar1 == 1) {
      isArray(*(undefined4 *)(iRam201130fc + 0xc),1);
      func_0x0c409234(*(undefined4 *)(iRam201130fc + 0xc));
    }
    else {
      iVar1 = func_0x0c31ae94(0x2cb87bfc,0);
      if (iVar1 == 0) {
        isArray(*(undefined4 *)(iRam201130fc + 0xc),0);
      }
    }
    func_0x0c4c9490(*(undefined4 *)(iRam201130fc + 4),uRam201130ec);
    iVar1 = func_0x0c31ae94(0x2cb87c34,1);
  }
  else {
    isArray(*(undefined4 *)(iRam201130fc + 0xc),0);
    func_0x0c4c9490(*(undefined4 *)(iRam201130fc + 4),uRam201130f4);
    iVar1 = func_0x0c31ae94(0x2cb87c34,1);
  }
  if (iVar1 == 1) {
    isArray(*(undefined4 *)(iRam201130fc + 0x10),1);
    func_0x0c409234(*(undefined4 *)(iRam201130fc + 0x10));
  }
  else {
    iVar1 = func_0x0c31ae94(0x2cb87c34,1);
    if (iVar1 == 0) {
      isArray(*(undefined4 *)(iRam201130fc + 0x10),0);
    }
  }
  func_0x0c4c9490(*(undefined4 *)(iRam201130fc + 8),uRam201130f0);
  func_0x0c4c8ef0(*(undefined4 *)(iRam201130fc + 4),*(undefined4 *)(iRam201130fc + 0xc),0xe,0,8);
  func_0x0c4c8ef0(*(undefined4 *)(iRam201130fc + 0x10),*(undefined4 *)(iRam201130fc + 4),0xe,0,8);
  func_0x0c4c8ef0(*(undefined4 *)(iRam201130fc + 8),*(undefined4 *)(iRam201130fc + 0x10),0xe,0,8);
  return;
}



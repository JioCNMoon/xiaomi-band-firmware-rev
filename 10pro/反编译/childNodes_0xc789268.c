// childNodes @ 0xc789268  (thumb)

void childNodes(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar1 = FUN_0c788a30();
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x184c) = param_1;
  return;
}



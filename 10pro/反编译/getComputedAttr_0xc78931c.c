// getComputedAttr @ 0xc78931c  (thumb)

undefined4 getComputedAttr(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return 0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar1 = FUN_0c788a30();
    if (iVar1 == 0) {
      return 0;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1850);
  if (*piVar2 < param_1) {
    return 0;
  }
  *piVar2 = *piVar2 - param_1;
  return 1;
}



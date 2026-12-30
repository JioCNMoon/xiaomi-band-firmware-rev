// FUN_0c288fa0 @ 0xc288fa0  (thumb)

void FUN_0c288fa0(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0x10) && (cRam200ce658 == '\0')) {
    iVar1 = btmsg_client_start();
    if (iVar1 < 1) {
      if (iRam200ce72c == 0) {
        if (iRam200ce730 == 0) {
          return;
        }
      }
      else {
        if (-1 < *(int *)(iRam200ce72c + 0x1c) << 0x1f) {
          return;
        }
        if (cRam200c9ab4 != '\0') {
          FUN_0c432dc0();
          return;
        }
      }
      FUN_0c3c903c();
    }
    else if (cRam200ce13d == '\0') {
      if ((iRam200ce730 != 0) && (-1 < *(int *)(iRam200ce730 + 0x1c) << 0x1f)) {
        FUN_0c282014();
        return;
      }
      FUN_0c288c94();
    }
  }
  return;
}



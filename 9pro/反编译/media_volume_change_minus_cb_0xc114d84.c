// media_volume_change_minus_cb @ 0xc114d84  (thumb)

undefined4 media_volume_change_minus_cb(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (iVar2 == iRam200bc7f8) {
      iVar2 = 0;
    }
    else if (iVar2 == iRam200bc7fc) {
      iVar2 = 1;
    }
    else {
      if (iVar2 != iRam200bc800) {
        return 1;
      }
      iVar2 = 2;
    }
    *(undefined4 *)((iVar2 + 0x2c) * 4 + 0x200bc748) = 0;
  }
  else {
    iVar1 = iRam200bc7f8;
    if (iRam200bc7f8 != 0) {
      if (iRam200bc7fc == 0) {
        iVar1 = 1;
      }
      else {
        if (iRam200bc800 != 0) {
          return 1;
        }
        iVar1 = 2;
      }
    }
    *(int *)((iVar1 + 0x2c) * 4 + 0x200bc748) = iVar2;
  }
  return 1;
}



// FUN_0c7893e4 @ 0xc7893e4  (thumb)

bool FUN_0c7893e4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return false;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar1 = FUN_0c788a30();
    if (iVar1 == 0) {
      return false;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1850);
  param_1 = *piVar2 + param_1;
  *piVar2 = param_1;
  if (0x7800 < param_1) {
    *piVar2 = 0x7800;
  }
  if (*(int *)(iVar1 + 0x184c) < 1) {
    return false;
  }
  if (0x77ff < param_1) {
    param_1 = 0x7800;
  }
  return *(int *)(iVar1 + 0x184c) <= param_1;
}



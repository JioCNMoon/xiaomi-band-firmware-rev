// FUN_0c5b18c8 @ 0xc5b18c8  (thumb)

int FUN_0c5b18c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  bRam2011ff74 = 1;
  if (*param_1 == 0) {
    iVar1 = FUN_0c9fe6fc(0x2cbebfe0,0x2cbec0e4,param_3,param_4,param_4);
    if (iVar1 == 0) {
      iVar1 = -2;
      bRam2011ff74 = 2;
    }
    else {
      iVar2 = async_complete_screen_state_change(iVar1 + 1,1);
      *param_1 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0c9fe910(0x2cbebfe0,0x2cbec0e4,iVar2,iVar1);
        if (iVar2 == iVar1) {
          return 0;
        }
        FUN_0c130d20(3,0x2cbec130,0x2cbe9948,0x2cd3f678);
        return -(uint)bRam2011ff74;
      }
      iVar1 = -1;
      bRam2011ff74 = 1;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbec110,0x2cbe9948,0x2cd3f678);
    iVar1 = -(uint)bRam2011ff74;
  }
  return iVar1;
}



// FUN_0c19d114 @ 0xc19d114  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c19d114(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r9;
  
  if (((param_2 == 0) && (param_3 == 0)) || (param_4 != 0)) {
    uVar4 = *(undefined4 *)(unaff_r9 + 4);
    iVar1 = async_complete_screen_state_change(1,uVar4);
    if (iVar1 != 0) {
      iVar2 = async_complete_screen_state_change(1,uVar4);
      if (iVar2 != 0) {
        iVar3 = FUN_0c19b984(param_2,param_3,param_4,uVar4);
        if (((iVar3 == 0) && (iVar3 = FUN_0c19c0c0(), iVar3 == 0)) &&
           (iVar3 = FUN_0c18b4a8(iVar1,iVar2,uVar4), iVar3 != 0)) {
          iVar3 = _FUN_0c19d1bc;
        }
        FUN_0c1996f0(iVar1,uVar4);
        aod_alarm_cb(iVar1);
        FUN_0c1996f0(iVar2,uVar4);
        aod_alarm_cb(iVar2);
        return iVar3;
      }
      FUN_0c1996f0(iVar1,uVar4);
      aod_alarm_cb(iVar1);
    }
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x4080;
  }
  return iVar1;
}



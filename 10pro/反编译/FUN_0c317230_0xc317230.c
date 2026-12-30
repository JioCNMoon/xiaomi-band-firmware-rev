// FUN_0c317230 @ 0xc317230  (thumb)

int FUN_0c317230(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = -0x16;
  }
  else {
    uVar1 = func_0x0c4c85b0();
    iVar2 = screen_init();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb5d794,0x2cd0109c,0x157);
      iVar3 = -0xc;
    }
    else {
      iVar3 = FUN_0c18444c(iVar2,uVar1,param_3,param_1,uVar1);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb5d7b0,0x2cd0109c,0x15d,iVar3);
        aod_alarm_cb(iVar2);
        return iVar3;
      }
      iVar3 = 0;
      *param_2 = iVar2;
    }
  }
  return iVar3;
}



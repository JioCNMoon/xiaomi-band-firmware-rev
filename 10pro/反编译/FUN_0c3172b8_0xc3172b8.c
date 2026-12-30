// FUN_0c3172b8 @ 0xc3172b8  (thumb)

int FUN_0c3172b8(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(param_2 * 3 + 1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb5d794,0x2cd01084,0x16e);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c1842f8(iVar1,param_2 * 3,param_4,param_1,param_2);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb5d7b0,0x2cd01084,0x173,iVar2);
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    iVar2 = 0;
    *param_3 = iVar1;
  }
  return iVar2;
}



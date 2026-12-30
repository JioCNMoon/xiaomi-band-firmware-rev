// FUN_0c148bc0 @ 0xc148bc0  (thumb)

int FUN_0c148bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(0xe8);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x40) = 0x8002;
    iVar2 = FUN_0c148c8c(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,0,0);
    if (iVar2 < 0) {
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x2c);
    FUN_0c149170();
  }
  return iVar1;
}



// FUN_0c17d574 @ 0xc17d574  (thumb)

undefined4 FUN_0c17d574(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 != '\x04') {
    iVar1 = FIJGKPI(param_1,param_2,param_3 + 1,*param_3,param_4);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e454,iVar1);
      uVar2 = FUN_0c17ded4(param_1,param_4,iVar1);
      aod_alarm_cb(iVar1);
    }
    return uVar2;
  }
  return 0;
}



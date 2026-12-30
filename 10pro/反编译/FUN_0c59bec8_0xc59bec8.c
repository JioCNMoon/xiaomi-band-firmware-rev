// FUN_0c59bec8 @ 0xc59bec8  (thumb)

void FUN_0c59bec8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = uRam2011f0f4;
  iVar1 = iRam2011f0f0;
  uStack_2c = uRam2cd3d518;
  uStack_28 = uRam2cd3d51c;
  uStack_24 = uRam2cd3d520;
  uStack_20 = uRam2cd3d524;
  uStack_1c = uRam2cd3d528;
  iVar3 = FUN_0c131664(0);
  FUN_0c9e447c(9,&uStack_2c,iVar1,uVar2,iVar3 - iRam2011f0f0,&uStack_2c,5);
  if (*param_3 != 0) {
    aod_alarm_cb();
  }
  if (param_3[1] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_3);
  if (iRam2011f0fc != 0) {
    FUN_0c9e5108();
    iRam2011f0fc = 0;
  }
  TABLE_CELL_NONE(uRam2011f0f9);
  FUN_0c9b2494(uRam2011f0f8);
  pad_hor();
  FUN_0c981584(0x320001,3,0);
  return;
}



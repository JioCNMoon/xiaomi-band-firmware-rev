// FUN_0c9cfdc0 @ 0xc9cfdc0  (thumb)

undefined4 FUN_0c9cfdc0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[2] != param_2) {
    iVar1 = (**(code **)(param_1[1] + 0x10))(*param_1);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb33b8,0x2cb8991c,0x2cdbe4ac,param_4);
      return 0xffffffff;
    }
    iVar3 = param_1[3];
    if (iVar3 != 0) {
      iVar2 = iVar3;
      do {
        if (*(int *)(iVar2 + 0x10) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar2 + 0x10) = 0;
        }
        iVar2 = iVar2 + 8;
      } while (iVar2 != iVar3 + 0x60);
      if (*(int *)(iVar3 + 0xbc) != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(iVar3);
    }
    param_1[2] = param_2;
    param_1[3] = iVar1;
  }
  return 0;
}



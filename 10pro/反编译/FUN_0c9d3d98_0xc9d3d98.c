// FUN_0c9d3d98 @ 0xc9d3d98  (thumb)

undefined4 FUN_0c9d3d98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c9d1478();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb33b8,0x2cb8991c,0x2cdbe9ac,param_4);
    uVar2 = 0;
  }
  else {
    uVar2 = indicatorLeft(param_1,*(undefined4 *)(iVar1 + 4));
    iVar3 = iVar1;
    do {
      if (*(int *)(iVar3 + 0x10) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
      iVar3 = iVar3 + 8;
    } while (iVar3 != iVar1 + 0x60);
    if (*(int *)(iVar1 + 0xbc) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(iVar1);
  }
  return uVar2;
}



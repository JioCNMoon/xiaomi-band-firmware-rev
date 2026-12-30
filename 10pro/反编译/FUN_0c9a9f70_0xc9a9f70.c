// FUN_0c9a9f70 @ 0xc9a9f70  (thumb)

void FUN_0c9a9f70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))();
  if (*(int *)(iVar1 + 0x14) != 0) {
    aod_alarm_cb();
  }
  uVar2 = FUN_0c1306b4(param_2);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  return;
}



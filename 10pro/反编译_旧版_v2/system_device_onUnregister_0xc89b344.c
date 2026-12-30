// system_device_onUnregister @ 0xc89b344  (FUN_0c3a2658)

undefined4 system_device_onUnregister(int param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_30 [4];
  int *piStack_20;
  
  piStack_20 = (int *)0x0;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  iStack_48 = (int)*param_2;
  iStack_44 = (int)((ulonglong)*param_2 >> 0x20);
  piStack_20 = (int *)func_0x0c689664(0x18);
  if (piStack_20 != (int *)0x0) {
    *piStack_20 = 0x2cdb2764;
    piStack_20[2] = iVar1;
    piStack_20[3] = iStack_4c;
    piStack_20[4] = iStack_48;
    piStack_20[5] = iStack_44;
  }
  func_0x0c88e374(iVar2 + 0x4c,aiStack_30);
  if (piStack_20 != aiStack_30) {
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_30[0] + 0x10))();
  return 0;
}



// system_device_wrap_getDeviceId @ 0xc89b4ac  (FUN_0c3a2658)

undefined4 system_device_wrap_getDeviceId(int param_1,int *param_2)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  int aiStack_90 [4];
  int *piStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_74 = *param_2;
  iStack_70 = param_2[1];
  iStack_6c = param_2[2];
  iStack_78 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 8);
  iStack_68 = (int)in_d0;
  iStack_64 = (int)((ulonglong)in_d0 >> 0x20);
  iStack_60 = (int)in_d1;
  iStack_5c = (int)((ulonglong)in_d1 >> 0x20);
  iStack_38 = iStack_68;
  iStack_34 = iStack_64;
  iStack_30 = iStack_60;
  iStack_2c = iStack_5c;
  iStack_58 = (int)in_d2;
  iStack_54 = (int)((ulonglong)in_d2 >> 0x20);
  iStack_50 = (int)in_d3;
  iStack_4c = (int)((ulonglong)in_d3 >> 0x20);
  iStack_28 = iStack_58;
  iStack_24 = iStack_54;
  iStack_20 = iStack_50;
  iStack_1c = iStack_4c;
  piStack_80 = (int *)0x0;
  iStack_48 = iStack_78;
  iStack_44 = iStack_74;
  iStack_40 = iStack_70;
  iStack_3c = iStack_6c;
  piStack_80 = (int *)func_0x0c689664(0x38);
  if (piStack_80 != (int *)0x0) {
    *piStack_80 = 0x2cdb27d0;
    piStack_80[2] = iStack_48;
    piStack_80[3] = iStack_44;
    piStack_80[4] = iStack_40;
    piStack_80[5] = iStack_3c;
    piStack_80[6] = iStack_38;
    piStack_80[7] = iStack_34;
    piStack_80[8] = iStack_30;
    piStack_80[9] = iStack_2c;
    piStack_80[10] = iStack_28;
    piStack_80[0xb] = iStack_24;
    piStack_80[0xc] = iStack_20;
    piStack_80[0xd] = iStack_1c;
  }
  func_0x0c88e374(iVar1 + 0x4c,aiStack_90);
  if (piStack_80 != aiStack_90) {
    if (piStack_80 != (int *)0x0) {
      (**(code **)(*piStack_80 + 0x14))();
    }
    return 0;
  }
  (**(code **)(aiStack_90[0] + 0x10))();
  return 0;
}



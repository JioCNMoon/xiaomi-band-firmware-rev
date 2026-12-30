// FUN_0c44df9c @ 0xc44df9c  (thumb)

void FUN_0c44df9c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    piRam201101ac = (int *)report_screen_on_count_power_event(0x38);
    if (piRam201101ac == (int *)0x0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f864,0x2cb98e6c);
    }
    piVar1 = piRam201101ac;
    func_0x0c4c8980(piRam201101ac + 1,0,0x34);
    if (param_3 != 0) {
      iRam201101b0 = param_3;
    }
    piVar1[6] = param_1;
    *piVar1 = param_2;
    for (iVar6 = 0; (iVar2 = FUN_0c44c8f8(), iVar6 < iVar2 && (iVar6 != 8)); iVar6 = iVar6 + 1) {
      puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d093c);
      puVar4 = (undefined4 *)FUN_0c44c90c(iVar6);
      uVar5 = *puVar4;
      puVar3[1] = puVar4[1];
      *puVar3 = uVar5;
      iVar2 = (**(code **)(iRam200eb658 + 0x70))(*puVar3);
      if (iVar2 == 0) {
        func_0x0c4c7e88(0x200d093c,puVar3);
        aod_alarm_cb(puVar3);
      }
    }
    FUN_0c44db38(param_2,param_3);
    return;
  }
  FUN_0c130d20(3,0x2cb98e48,0x2cb98d18,0x2cd1f864);
  return;
}



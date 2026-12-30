// FUN_0c2bea2c @ 0xc2bea2c  (thumb)

int FUN_0c2bea2c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x28c) == (code *)0x0) {
      iVar1 = report_screen_on_count_power_event(param_2);
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x28c))();
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar3 = FUN_0c2be4d4(param_1,0x2cb38174);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  *(short *)(unaff_r6 + 10) = (short)param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar2 != 0) {
    if (*(code **)(iVar1 + 0x28c) == (code *)0x0) {
      iVar2 = report_screen_on_count_power_event(iVar2);
    }
    else {
      iVar2 = (**(code **)(iVar1 + 0x28c))();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_0c2be274(iVar1,0x2cb38174);
  return 0;
}



// FUN_0c2be8fc @ 0xc2be8fc  (FUN_0c3a2658)

undefined4 FUN_0c2be8fc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r6;
  undefined8 uVar4;
  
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
      uVar2 = func_0x0c4c8980(iVar1,0,param_2);
      return uVar2;
    }
  }
  uVar4 = func_0x0c2be4d4(param_1,0x2cb38174);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  *(short *)(unaff_r6 + 10) = (short)param_2;
  if (iVar1 == 0) {
    return 0;
  }
  if (((int)uVar4 != 0) && (pcVar3 = *(code **)((int)uVar4 + 0x28c), pcVar3 != (code *)0x0)) {
    uVar2 = (*pcVar3)();
    return uVar2;
  }
  uVar2 = report_screen_on_count_power_event(iVar1);
  return uVar2;
}



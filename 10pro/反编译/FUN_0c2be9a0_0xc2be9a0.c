// FUN_0c2be9a0 @ 0xc2be9a0  (thumb)

int FUN_0c2be9a0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int extraout_r1;
  int unaff_r4;
  int unaff_r8;
  
  if (((param_4 < 1) || (param_5 == 0)) || (unaff_r4 = param_3, param_3 < 0)) {
LAB_0c2bea0a:
    FUN_0c2be4d4(param_1,0x2cb4f1e8);
    iVar1 = extraout_r1;
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == 0) {
      if (param_3 != 0) goto LAB_0c2bea0a;
    }
    else if (0x7fffffff - param_3 < param_4) {
      return 0;
    }
    if ((int)((ulonglong)(uint)(param_4 + param_3) * (ulonglong)param_5 >> 0x20) != 0) {
      return 0;
    }
    iVar1 = (param_4 + param_3) * param_5;
    if (iVar1 == 0) {
      return 0;
    }
    if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
      iVar1 = (**(code **)(param_1 + 0x28c))();
      goto LAB_0c2be9dc;
    }
  }
  iVar1 = report_screen_on_count_power_event(iVar1);
LAB_0c2be9dc:
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_r4 != 0) {
    func_0x0c4c8db0(iVar1,unaff_r8,param_5 * unaff_r4);
  }
  func_0x0c4c8980(iVar1 + param_5 * unaff_r4,0,param_5 * param_4);
  return iVar1;
}



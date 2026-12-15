// FUN_0c31bfb4 @ 0xc31bfb4  (thumb)

int FUN_0c31bfb4(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int extraout_r1;
  int unaff_r4;
  int unaff_r8;
  
  if (((param_4 < 1) || (param_5 == 0)) || (unaff_r4 = param_3, param_3 < 0)) {
LAB_0c31c028:
    FUN_0c31bab8(param_1,0x2cbf68a8);
    iVar1 = extraout_r1;
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == 0) {
      if (param_3 != 0) goto LAB_0c31c028;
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
      goto LAB_0c31bff0;
    }
  }
  iVar1 = FUN_0ca57fd4(iVar1);
LAB_0c31bff0:
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_r4 != 0) {
    func_0x0c595e30(iVar1,unaff_r8,param_5 * unaff_r4);
  }
  func_0x0c596e18(iVar1 + param_5 * unaff_r4,0,param_5 * param_4);
  return iVar1;
}



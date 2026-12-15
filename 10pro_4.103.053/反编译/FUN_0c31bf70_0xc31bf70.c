// FUN_0c31bf70 @ 0xc31bf70  (thumb)

int FUN_0c31bf70(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  uint unaff_r4;
  uint uVar4;
  int unaff_r8;
  undefined8 uVar5;
  
  if ((0 < (int)param_2) && (param_3 != 0)) {
    if (((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) && (param_3 * param_2 != 0)) {
      if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c31bf96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(param_1 + 0x28c))();
        return iVar1;
      }
      iVar1 = FUN_0ca56f8c(uRam20133f48,param_3 * param_2);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        *puVar2 = 0xc;
        return 0;
      }
      return iVar1;
    }
    return 0;
  }
  uVar5 = FUN_0c31bab8(param_1,0x2cbf688c);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uVar4 = *(uint *)(iVar3 + 8);
  if (((param_1 < 1) || (unaff_r4 == 0)) || (uVar4 = param_3, (int)param_3 < 0)) {
LAB_0c31c028:
    FUN_0c31bab8(iVar1,0x2cbf68a8);
    iVar3 = extraout_r1;
  }
  else {
    unaff_r8 = iVar3;
    if (iVar3 == 0) {
      if (param_3 != 0) goto LAB_0c31c028;
    }
    else if ((int)(0x7fffffff - param_3) < param_1) {
      return 0;
    }
    if ((int)((ulonglong)(param_1 + param_3) * (ulonglong)unaff_r4 >> 0x20) != 0) {
      return 0;
    }
    iVar3 = (param_1 + param_3) * unaff_r4;
    if (iVar3 == 0) {
      return 0;
    }
    if ((iVar1 != 0) && (*(code **)(iVar1 + 0x28c) != (code *)0x0)) {
      iVar1 = (**(code **)(iVar1 + 0x28c))();
      goto LAB_0c31bff0;
    }
  }
  iVar1 = FUN_0ca57fd4(iVar3);
LAB_0c31bff0:
  if (iVar1 == 0) {
    return 0;
  }
  if (uVar4 != 0) {
    func_0x0c595e30(iVar1,unaff_r8,unaff_r4 * uVar4);
  }
  func_0x0c596e18(iVar1 + unaff_r4 * uVar4,0,unaff_r4 * param_1);
  return iVar1;
}



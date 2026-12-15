// FUN_0ca85748 @ 0xca85748  (thumb)

undefined4 FUN_0ca85748(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_4 != 0) {
      if (param_3 == 0) {
        return 0xffffc180;
      }
      iVar2 = *param_1;
      if (iVar2 == 0) {
        return 0xffffc180;
      }
      goto LAB_0ca85774;
    }
    if (*param_1 == 0) {
      return 0xffffc180;
    }
  }
  else {
    if (param_3 == 0) {
      return 0xffffc180;
    }
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0xffffc180;
    }
    if (param_4 != 0) goto LAB_0ca85774;
  }
  param_4 = FUN_0ca827bc(param_2);
  if (param_4 == 0) {
    return 0xffffc180;
  }
  iVar2 = *param_1;
LAB_0ca85774:
  if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca85794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x10))(param_1[1],param_2,param_3,param_4);
    return uVar1;
  }
  return 0xffffc100;
}



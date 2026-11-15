// FUN_0c074f22 @ 0xc074f22  (FUN_0c3a2658)

void FUN_0c074f22(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  func_0x0c074e44(param_2);
  piVar1 = (int *)func_0x0c0a9e18(param_1);
  while (piVar1 != (int *)0x0) {
    if (*piVar1 == param_2) {
      return;
    }
    piVar1 = (int *)func_0x0c0a9e38(param_1);
  }
  iVar2 = func_0x0c07622c(param_2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 8);
    if ((*(int *)(iVar2 + 4) == 0) || (param_2 != **(int **)(*(int *)(iVar2 + 4) + 0xc)))
    goto LAB_0c074f64;
    reminder_stop_vibrator();
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    func_0x0c076240(param_2);
    iVar2 = *(int *)(param_2 + 8);
  }
LAB_0c074f64:
  *(undefined4 *)(iVar2 + 4) = param_1;
  piVar1 = (int *)func_0x0c0a9cb4(param_1);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    piVar3 = (int *)func_0x0c0a9e18(param_1);
    if (piVar1 == piVar3) {
      reminder_stop_vibrator(param_1);
      return;
    }
  }
  return;
}



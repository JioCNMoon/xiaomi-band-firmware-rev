// FUN_0c2ad9f0 @ 0xc2ad9f0  (thumb)

void FUN_0c2ad9f0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == (undefined4 *)0x0) || (param_1[3] == 0)) {
    return;
  }
  iVar2 = param_2[2];
  if ((undefined4 *)*param_1 == param_2) {
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  else {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar2;
      iVar1 = param_2[1];
      iVar2 = param_2[2];
    }
    if (iVar2 == 0) {
      param_1[1] = iVar1;
    }
    else {
      *(int *)(iVar2 + 4) = iVar1;
    }
  }
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = param_1[3] + -1;
  if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2ada32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[2])(param_3,uVar3);
    return;
  }
  return;
}



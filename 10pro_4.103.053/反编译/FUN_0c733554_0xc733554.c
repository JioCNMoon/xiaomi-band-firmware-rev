// FUN_0c733554 @ 0xc733554  (thumb)

void FUN_0c733554(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    return;
  }
  if ((*(code **)(iVar1 + 4) != (code *)0x0) && (*param_1 == 0x160007)) {
                    /* WARNING: Could not recover jumptable at 0x0c73357a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(1,0,*(undefined4 *)(iVar1 + 8));
    return;
  }
  return;
}



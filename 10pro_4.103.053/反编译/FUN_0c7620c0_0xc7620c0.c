// FUN_0c7620c0 @ 0xc7620c0  (thumb)

void FUN_0c7620c0(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_1 + 0x450) == 0) {
    uVar1 = func_0x0c596ed8(0xc761309,*(undefined4 *)(param_1 + 0x474),param_1);
    *(undefined4 *)(param_1 + 0x450) = uVar1;
    func_0x0c597040(uVar1,1);
  }
  else {
    func_0x0c596470();
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb8) + 0x3c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7620e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(3);
    return;
  }
  return;
}



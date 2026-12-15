// FUN_0c762104 @ 0xc762104  (thumb)

void FUN_0c762104(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_1 + 0x444) == 0) {
    uVar1 = func_0x0c596ed8(&UNK_0c7621a1,*(undefined4 *)(param_1 + 0x464),param_1);
    *(undefined4 *)(param_1 + 0x444) = uVar1;
    func_0x0c597040(uVar1,1);
  }
  else {
    func_0x0c596470();
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb8) + 0x3c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c76212a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(1);
    return;
  }
  return;
}



// FUN_0c761b68 @ 0xc761b68  (thumb)

void FUN_0c761b68(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *(undefined4 *)(param_1 + 0x46c);
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x470);
  }
  *(char *)(param_1 + 0x460) = (char)param_2;
  if (*(int *)(param_1 + 0x44c) == 0) {
    uVar1 = func_0x0c596ed8(0xc761331,uVar1,param_1);
    *(undefined4 *)(param_1 + 0x44c) = uVar1;
    func_0x0c597040(uVar1,1);
  }
  else {
    func_0x0c596470();
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb8) + 0x3c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c761b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(2);
    return;
  }
  return;
}



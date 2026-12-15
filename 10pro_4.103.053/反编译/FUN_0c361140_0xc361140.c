// FUN_0c361140 @ 0xc361140  (thumb)

undefined4 FUN_0c361140(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(param_1 * 8 + 0x20102c80);
  if (param_2 == 0) {
    if ((iVar2 == 0) ||
       (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x24), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 == 0) {
        return 6;
      }
      FUN_0ca4ef40(3,0,0x2cbff3b0);
      return 6;
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    if ((iVar2 == 0) ||
       (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x28), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbff3e4);
      }
      return 6;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c36115e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar1;
}



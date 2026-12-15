// FUN_0c7b0ce0 @ 0xc7b0ce0  (thumb)

void FUN_0c7b0ce0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    (*pcRam200eaec0)(param_1,0x2cc4cab4);
  }
  else {
    (*pcRam200eaebc)();
  }
  iVar1 = FUN_0c7b0cb0();
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
     (*(code **)(iVar1 + 0x60) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7b0d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x60))(iVar1,6 - param_3);
    return;
  }
  return;
}



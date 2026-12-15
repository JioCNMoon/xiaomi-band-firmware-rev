// FUN_0c86bad4 @ 0xc86bad4  (thumb)

void FUN_0c86bad4(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_stack_00000004;
  
  if ((in_stack_00000004 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c86ba04(param_2);
    if (iVar1 == 0) {
      iVar1 = 0x200eaec8;
      while (param_2 != *(int *)(iVar1 + 0x14)) {
        iVar1 = *(int *)(iVar1 + 0x4c);
        if (iVar1 == 0) {
          return;
        }
      }
    }
    if ((*(char *)(iVar1 + 0x2f) == '\x04') && (*(code **)(iVar1 + 0x5c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c86bb10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x5c))(0);
      return;
    }
  }
  return;
}



// FUN_0c86bb18 @ 0xc86bb18  (thumb)

void FUN_0c86bb18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  
  if ((param_6 != 0) && (param_2 != 0)) {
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
    if ((*(char *)(iVar1 + 0x2f) == '\x04') && (*(code **)(iVar1 + 0x54) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c86bb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x54))(0,param_6,param_3);
      return;
    }
  }
  return;
}



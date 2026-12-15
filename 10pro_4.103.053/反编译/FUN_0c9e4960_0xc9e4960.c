// FUN_0c9e4960 @ 0xc9e4960  (thumb)

void FUN_0c9e4960(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  if ((*(code **)(iVar1 + 0x2012c5cc) != (code *)0x0) && (*(char *)(iVar1 + 0x2012c5d1) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9e497e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x2012c5cc))(0x2012c5c4,param_1,*(undefined4 *)(iVar1 + 0x2012c5d4));
    return;
  }
  return;
}



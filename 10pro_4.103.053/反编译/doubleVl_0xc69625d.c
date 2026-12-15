// doubleVl @ 0xc69625d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doubleVl(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(short *)(param_1 + 8) != 0xd)) {
    return;
  }
  iVar1 = func_0x0c597408();
  if ((iVar1 == 0) || ((*(int *)(iVar1 + 0x24) == 0 || (iVar1 = func_0x0c895cdc(), iVar1 == 0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(iVar1,1);
  return;
}



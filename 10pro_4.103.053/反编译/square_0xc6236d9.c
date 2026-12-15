// square @ 0xc6236d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void square(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596b58();
  if ((((iVar1 == 0) || (piVar2 = *(int **)(iVar1 + 0x18), piVar2 == (int *)0x0)) || (*piVar2 == 0))
     || (((char)piVar2[0xe] != '\x02' || (iVar1 = func_0x0c596428(param_2), iVar1 < 0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596d64)(_DAT_0c62370c);
  return;
}



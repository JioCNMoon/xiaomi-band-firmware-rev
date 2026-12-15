// tomato @ 0xc623671  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tomato(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c596b58();
  if ((((iVar1 == 0) || (piVar2 = *(int **)(iVar1 + 0x18), piVar2 == (int *)0x0)) || (*piVar2 == 0))
     || ((((char)piVar2[0xe] != '\x02' || (iVar1 = func_0x0c595db0(param_2), iVar1 == 0)) ||
         (*(char *)(iVar1 + 0xca) == '\0')))) {
    return;
  }
  func_0x0ca4ef40(6,0,_LAB_0c6236d0,_LAB_0c6236cc,_LAB_0c6236c8);
                    /* WARNING: Could not recover jumptable at 0x0c596d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596d64)(_LAB_0c6236d4,0);
  return;
}



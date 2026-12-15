// lingnan @ 0xc6f2141  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lingnan(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = _LAB_0c6f21ac;
  if ((*_LAB_0c6f21ac == 0) || (*(int *)(*_LAB_0c6f21ac + 0x10) == 0)) {
    return;
  }
  iVar2 = func_0x0c596df8();
  uVar3 = _LAB_0c6f21b0;
  if (iVar2 == 0) {
    if (*piVar1 == 0) {
      func_0x0ca4ef40(6,0,_LAB_0c6f21bc,_LAB_0c6f21b4,_LAB_0c6f21b0);
    }
    else if (*(int *)(*piVar1 + 0x10) != 0) {
      func_0x0c6ff29c();
      func_0x0ca4ef40(6,0,_LAB_0c6f21b8,_LAB_0c6f21b4,uVar3);
    }
    uVar3 = 60000;
  }
  else {
    uVar3 = 5000;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596bf4)(param_1,uVar3);
  return;
}



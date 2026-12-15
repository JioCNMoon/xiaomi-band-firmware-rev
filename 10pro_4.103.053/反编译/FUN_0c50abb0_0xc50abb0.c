// FUN_0c50abb0 @ 0xc50abb0  (thumb)

void FUN_0c50abb0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 4) != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 4) + 4), iVar2 != 0)) {
    iVar1 = *(int *)(iVar2 + 8) * 0x3c;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cdb9e4c);
    uVar4 = *(uint *)(iVar1 + 0x2cdb9e50);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(*(int *)(iVar2 + 8) * 0x3c + 0x2cdb9e48);
    uVar3 = uVar4 & 1;
    iVar1 = (int)uVar4 >> 1;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      if (uVar3 == 0) {
        return;
      }
    }
    else if (uVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c50abe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar2 + iVar1);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c50abf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)(iVar2 + iVar1)))(iVar2 + iVar1);
    return;
  }
  return;
}



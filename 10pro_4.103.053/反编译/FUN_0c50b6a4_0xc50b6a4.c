// FUN_0c50b6a4 @ 0xc50b6a4  (thumb)

void FUN_0c50b6a4(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar3 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc27174,0x2cc27160,0xb5);
  iVar1 = *(int *)(iVar3 + 8) * 0x3c;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cdb9e7c);
  iVar2 = *(int *)(iVar1 + 0x2cdb9e80);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar1 + 0x2cdb9e78);
  iVar1 = iVar2 >> 1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    if (-1 < iVar2 << 0x1f) {
      return;
    }
  }
  else if (-1 < iVar2 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x0c50b6e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar3 + iVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50b700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)(iVar3 + iVar1)))(iVar3 + iVar1);
  return;
}



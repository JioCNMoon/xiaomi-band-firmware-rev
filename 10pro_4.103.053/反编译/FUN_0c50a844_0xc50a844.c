// FUN_0c50a844 @ 0xc50a844  (thumb)

void FUN_0c50a844(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  FUN_0ca4ef40(6,0,0x2cc26f44,0x2cc26f30,0xae);
  piVar2 = *(int **)(iVar5 + 0x30);
  *(undefined4 *)(iVar5 + 0x30) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar1 = *(int *)(iVar5 + 8) * 0x3c;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cdb9e70);
  uVar3 = *(uint *)(iVar1 + 0x2cdb9e74);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 0x2cdb9e6c);
  uVar4 = uVar3 & 1;
  iVar1 = (int)uVar3 >> 1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    if (uVar4 == 0) {
      return;
    }
  }
  else if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c50a892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar5 + iVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50a8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)(iVar5 + iVar1)))(iVar5 + iVar1);
  return;
}



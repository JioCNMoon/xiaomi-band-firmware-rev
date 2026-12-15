// FUN_0c20f72c @ 0xc20f72c  (thumb)

void FUN_0c20f72c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE_00)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_3 + 0x20);
  iVar3 = *(int *)(param_3 + 0x24);
  if (*(int *)(param_3 + 0x28) != 0) {
    (*UNRECOVERED_JUMPTABLE_00)();
  }
  if (iVar5 != 0) {
    if ((iVar3 != 0) && (iVar1 = *(int *)(iVar5 + 0x3c), 0 < iVar1)) {
      iVar2 = 0;
      piVar4 = (int *)(iVar3 + -4);
      do {
        while( true ) {
          piVar4 = piVar4 + 1;
          if (*piVar4 != 0) break;
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) {
                    /* WARNING: Could not recover jumptable at 0x0c20f78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(param_1,iVar5);
            return;
          }
        }
        (*UNRECOVERED_JUMPTABLE_00)(param_1);
        iVar1 = *(int *)(iVar5 + 0x3c);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
                    /* WARNING: Could not recover jumptable at 0x0c20f776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,iVar5);
    return;
  }
  return;
}



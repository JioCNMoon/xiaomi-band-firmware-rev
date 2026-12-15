// FUN_0c9b446c @ 0xc9b446c  (thumb)

void FUN_0c9b446c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = *(int **)*param_1;
  UNRECOVERED_JUMPTABLE = (code *)piVar2[1];
  iVar1 = piVar2[2] >> 1;
  if ((piVar2[2] & 1U) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(*piVar2 + iVar1));
  }
                    /* WARNING: Could not recover jumptable at 0x0c9b4490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*piVar2 + iVar1);
  return;
}



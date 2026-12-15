// FUN_0c6d372c @ 0xc6d372c  (thumb)

void FUN_0c6d372c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(param_1 + 0x40);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x1c);
  uVar1 = (**(code **)(iVar2 + 0x58))(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c6d3748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,5,uVar1);
  return;
}



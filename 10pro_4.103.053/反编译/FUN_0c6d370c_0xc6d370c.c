// FUN_0c6d370c @ 0xc6d370c  (thumb)

void FUN_0c6d370c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(param_1 + 0x40);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x1c);
  uVar1 = (**(code **)(iVar2 + 0x58))(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c6d3728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,6,uVar1);
  return;
}



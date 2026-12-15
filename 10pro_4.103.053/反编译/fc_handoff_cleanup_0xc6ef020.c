// fc_handoff_cleanup @ 0xc6ef020  (thumb)

void fc_handoff_cleanup(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  FUN_0ca4ef40(6,0,0x2ccc32e0,0x2ccc2e70,0x2cdfaff0);
  iVar2 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)func_0x0c597308(iVar2);
    if ((piVar3 != (int *)0x0) && (iVar4 == piVar3[1] && iVar1 == *piVar3)) break;
    iVar2 = func_0x0c597628(0x200eb140,iVar2);
  }
  iVar1 = func_0x0c597308(iVar2);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (iVar5 == *(int *)(iVar1 + 8)) break;
    iVar1 = func_0x0c597628(iVar2);
  }
  if (*(code **)(iVar1 + 0x48) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8a3410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x48))(iVar1,*(undefined4 *)(iVar1 + 0x68));
  return;
}



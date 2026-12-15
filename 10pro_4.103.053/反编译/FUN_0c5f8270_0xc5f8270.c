// FUN_0c5f8270 @ 0xc5f8270  (thumb)

uint FUN_0c5f8270(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar1 = (int *)func_0x0c597308(0x200d7ba4);
  if ((char)*param_2 == '\x03') {
    return 1;
  }
  iVar3 = *param_2;
  uVar2 = (uint)*(byte *)(*piVar1 + 0x80);
  if (uVar2 == 0) {
    if (iVar3 == 0x1000004) {
      return 1;
    }
    if (iVar3 == 0x2000004) {
      return 1;
    }
  }
  else if (iVar3 == 0x2000004) {
    return uVar2;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x88);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    piVar1 = (int *)func_0x0c597308(0x200d7ba4);
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar3 = *piVar1;
      if ((param_1 == *(int *)(iVar3 + 0x7c)) && (*(char *)(iVar3 + 0x86) != '\0')) break;
      piVar1 = (int *)func_0x0c597628(0x200d7ba4);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x88);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c5f82ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}



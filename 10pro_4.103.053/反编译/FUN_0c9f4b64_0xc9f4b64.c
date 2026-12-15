// FUN_0c9f4b64 @ 0xc9f4b64  (thumb)

void FUN_0c9f4b64(int param_1,int param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + -0x38);
  iVar1 = param_1 + -0x38;
  if (*(int *)(iVar2 + 0x58) != param_2) {
    return;
  }
  switch(param_3) {
  case 0:
    piVar3 = (int *)(iVar2 + 0x5c);
    break;
  case 1:
    piVar3 = (int *)(iVar2 + 100);
    break;
  case 2:
    piVar3 = (int *)(iVar2 + 0x6c);
    break;
  case 3:
    piVar3 = (int *)(iVar2 + 0x74);
    break;
  case 0xffffffff:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + -0x34) + 0x38);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9f4bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar1);
    return;
  default:
    goto LAB_0c9f4b86;
  }
  iVar2 = *(int *)(param_1 + -0x34);
  if ((*(code **)(iVar2 + 0x34) != (code *)0x0) && (0 < *piVar3)) {
    (**(code **)(iVar2 + 0x34))(iVar1);
    iVar2 = *(int *)(param_1 + -0x34);
  }
  if ((*(code **)(iVar2 + 0x30) != (code *)0x0) && ((char)piVar3[1] != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9f4bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x30))(iVar1);
    return;
  }
LAB_0c9f4b86:
  return;
}



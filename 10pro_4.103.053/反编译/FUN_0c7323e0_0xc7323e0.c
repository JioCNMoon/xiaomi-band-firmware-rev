// FUN_0c7323e0 @ 0xc7323e0  (thumb)

void FUN_0c7323e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_0c72f8f8();
  iVar2 = FUN_0c730ec4();
  puVar3 = (undefined4 *)FUN_0c72ea80();
  switch(param_2) {
  case 0:
    iVar1 = FUN_0c72e0f4();
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
    break;
  case 1:
    iVar1 = FUN_0c72f764();
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x14);
    break;
  case 2:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 8);
    break;
  case 3:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10);
    break;
  case 4:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x18);
    break;
  case 5:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x14);
    break;
  case 6:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 4);
    break;
  default:
    return;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x0c732452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(0);
    return;
  case 0xf:
    UNRECOVERED_JUMPTABLE = (code *)puVar3[4];
    break;
  case 0x12:
    iVar1 = FUN_0c7304e0();
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
    break;
  case 0x13:
    iVar1 = FUN_0c72fd78();
    if (iVar1 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
    break;
  case 0x15:
    iVar1 = FUN_0c72fd78();
    if (iVar1 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10);
    break;
  case 0x16:
    iVar1 = FUN_0c731eac();
    if (iVar1 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x0c73242a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



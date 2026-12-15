// FUN_0c77cd08 @ 0xc77cd08  (thumb)

void FUN_0c77cd08(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  func_0x0c596e18(param_3,0,0x30);
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(ushort *)(iVar2 + 0x2cddd564) == param_1) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cddd568);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c77cd4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
      return;
    }
  } while (iVar3 != 0x6f);
  return;
}


